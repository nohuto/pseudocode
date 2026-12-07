/*
 * XREFs of MiPrepareToFlushSubsection
 * Callers:
 *     MiDeleteCachedSubsection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlReleaseFileForCcFlush
 *     MiDecrementModifiedWriteCount
 *     MiDeleteControlArea
 *     MiReleaseControlAreaWaiters
 *     MiReleaseSpinLockExclusive
 *     MiTranslateSubsectionState
 *     ObFastReferenceObjectLocked
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall MiPrepareToFlushSubsection(__int64 *a1, unsigned __int8 a2, __int64 a3, struct _FILE_OBJECT **a4)
{
  __int64 v4; // rdi
  struct _FILE_OBJECT *v9; // rsi
  __int64 *v10; // r14
  int v11; // ebx
  KIRQL v12; // al
  unsigned int v13; // ebx
  __int64 result; // rax
  unsigned __int8 v15; // r9

  v4 = *a1;
  *a4 = 0LL;
  *(_QWORD *)(a3 + 72) = v4;
  _InterlockedIncrement64((volatile signed __int64 *)(v4 + 112));
  v9 = (struct _FILE_OBJECT *)ObFastReferenceObjectLocked((_QWORD *)(v4 + 64), 0x63536D4Du);
  v10 = MiDecrementModifiedWriteCount(v4, (__int64 *)1);
  MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), a2);
  if ( v10 )
  {
    MiReleaseControlAreaWaiters(v10);
  }
  v11 = FsRtlAcquireFileForCcFlushEx(v9);
  v12 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
  *(_QWORD *)(a3 + 72) = 0LL;
  if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 112), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v12);
    if ( v11 >= 0 )
    {
      FsRtlReleaseFileForCcFlush(v9);
    }
    MiDeleteControlArea((_DWORD *)v4);
    v13 = -1073741797;
    goto LABEL_7;
  }
  ++*(_DWORD *)(v4 + 76);
  if ( v11 < 0 )
  {
    v13 = -1073740748;
LABEL_7:
    ObfDereferenceObjectWithTag(v9, 'cSmM');
    return v13;
  }
  *a4 = v9;
  result = MiTranslateSubsectionState((__int64)a1, 0);
  if ( (int)result >= 0 )
  {
    MiReleaseSpinLockExclusive((_DWORD *)(v4 + 72), v15);
    return 0LL;
  }
  return result;
}
