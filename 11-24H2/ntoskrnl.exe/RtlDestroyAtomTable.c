/*
 * XREFs of RtlDestroyAtomTable
 * Callers:
 *     RtlDereferenceAtomTable
 *     SeCaptureAtomTableCallout
 * Callees:
 *     ExDestroyHandleTable
 *     RtlpFreeAtom
 *     RtlpLockAtomTable
 *     RtlpUnlockAtomTable
 */

NTSTATUS RtlDestroyAtomTable(PVOID AtomTableHandle)
{
  unsigned int v3; // ebp
  _QWORD **i; // rsi
  _QWORD *v5; // rdi
  _QWORD *v6; // r14
  _QWORD **v7; // r15
  _QWORD *v8; // rcx
  _QWORD *v9; // rax

  if ( _InterlockedExchangeAdd((volatile signed __int32 *)AtomTableHandle + 1, 0xFFFFFFFF) != 1 )
  {
    return 0;
  }
  if ( RtlpLockAtomTable(AtomTableHandle) )
  {
    v3 = 0;
    for ( i = (_QWORD **)((char *)AtomTableHandle + 32); v3 < *((_DWORD *)AtomTableHandle + 7); ++v3 )
    {
      v5 = *i;
      *i++ = 0LL;
      while ( 1 )
      {
        v6 = v5;
        if ( !v5 )
        {
          break;
        }
        v5 = (_QWORD *)*v5;
        v7 = (_QWORD **)(v6 + 2);
        *v6 = 0LL;
        while ( 1 )
        {
          v8 = *v7;
          if ( *v7 == v7 )
          {
            break;
          }
          if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
          {
            __fastfail(3u);
          }
          *v7 = v9;
          v9[1] = v7;
          RtlpFreeAtom((__int64)v8);
        }
        RtlpFreeAtom((__int64)v6);
      }
    }
    *(_DWORD *)AtomTableHandle = 0;
    RtlpUnlockAtomTable((__int64)AtomTableHandle);
    ExDestroyHandleTable(*((_QWORD **)AtomTableHandle + 2));
    *(_OWORD *)AtomTableHandle = 0LL;
    *((_OWORD *)AtomTableHandle + 1) = 0LL;
    *((_QWORD *)AtomTableHandle + 4) = 0LL;
    RtlpFreeAtom((__int64)AtomTableHandle);
    return 0;
  }
  return STATUS_INVALID_PARAMETER;
}
