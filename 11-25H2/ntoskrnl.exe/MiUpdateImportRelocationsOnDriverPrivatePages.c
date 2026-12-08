/*
 * XREFs of MiUpdateImportRelocationsOnDriverPrivatePages
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCaptureDirtyBitToPfn
 *     MiLockNestedPageTable
 *     MiLockPageInline
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateImagePfnImportRelocations
 *     MmAccessFault
 */

__int64 __fastcall MiUpdateImportRelocationsOnDriverPrivatePages(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r12
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  ULONG_PTR *v6; // rbx
  unsigned __int8 v7; // r13
  __int64 v8; // r15
  ULONG_PTR v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // r14
  unsigned int v12; // edi
  int updated; // edi
  unsigned __int64 v14; // rbx
  __int64 v15; // r12
  __int64 result; // rax
  int v17; // eax
  ULONG_PTR *v18; // [rsp+70h] [rbp+8h]

  v3 = a3;
  v4 = 0LL;
  v5 = ((*(_QWORD *)(a1 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (ULONG_PTR *)(v5 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 64) >> 12));
  v18 = v6;
  v7 = MiLockWorkingSetShared((_KPROCESS *)&unk_140E37FC0);
  v8 = 0LL;
  while ( v5 < (unsigned __int64)v6 )
  {
    if ( !v4 )
    {
      goto LABEL_19;
    }
    if ( (v5 & 0xFFF) == 0 )
    {
      MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
LABEL_19:
      v4 = ((v5 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable((__int64)&unk_140E37FC0, v4);
    }
    v9 = *(_QWORD *)v5;
    if ( !*(_QWORD *)v5 )
    {
      goto LABEL_8;
    }
    if ( (v9 & 1) != 0 )
    {
      v10 = (v9 >> 12) & 0xFFFFFFFFFFLL;
      v11 = 48 * v10 - 0x220000000000LL;
      if ( *(__int64 *)(v11 + 40) < 0 )
      {
        v6 = v18;
        v5 += 8LL;
        v8 += 8LL;
      }
      else
      {
        v12 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v12 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v12);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
        MiReferenceDriverPage(48 * v10 - 0x220000000000LL);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
        v4 = 0LL;
        MiUnlockWorkingSetShared((__int64)&unk_140E37FC0, v7);
        updated = MiUpdateImagePfnImportRelocations(a2, v3, v8 >> 3, v10);
        MiLockPageInline(48 * v10 - 0x220000000000LL);
        v14 = 0LL;
        v15 = 0LL;
        if ( updated != 1 )
        {
          v14 = MiCaptureDirtyBitToPfn(v11);
          v15 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL));
        }
        MiRemoveLockedPageChargeAndDecRef(v11);
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v14 )
        {
          MiReleasePageFileInfo(v15, v14, 1);
        }
        MiLockWorkingSetSharedAtDpc((__int64)&unk_140E37FC0);
        v3 = a3;
        v5 += 8LL;
        v8 += 8LL;
LABEL_17:
        v6 = v18;
      }
    }
    else
    {
      if ( (v9 & 0x400) == 0 )
      {
        MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
        v4 = 0LL;
        MiUnlockWorkingSetShared((__int64)&unk_140E37FC0, v7);
        v17 = MmAccessFault(0LL, (__int64)(v5 << 25) >> 16, 0, 0LL);
        if ( v17 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x1081uLL, (__int64)(v5 << 25) >> 16, v9, v17);
        }
        MiLockWorkingSetShared((_KPROCESS *)&unk_140E37FC0);
        goto LABEL_17;
      }
LABEL_8:
      v6 = v18;
      v5 += 8LL;
      v8 += 8LL;
    }
  }
  if ( v4 )
  {
    MiUnlockPageTable((__int64)&unk_140E37FC0, v4);
  }
  LOBYTE(result) = MiUnlockWorkingSetShared((__int64)&unk_140E37FC0, v7);
  return result;
}
