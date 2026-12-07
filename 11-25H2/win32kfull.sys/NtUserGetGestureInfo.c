/*
 * XREFs of NtUserGetGestureInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeGestureInfo
 *     HMValidateHandleWithDescriptor
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureInfo(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rsi
  int v6; // ecx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdi

  EnterCrit(0LL, 0LL);
  v5 = PtiCurrent();
  if ( !a2 )
  {
    v6 = 87;
LABEL_3:
    v7 = 0;
    UserSetLastError(v6);
    goto LABEL_17;
  }
  v10 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v10 = (_DWORD *)MmUserProbeAddress;
  }
  if ( *v10 != 56 )
  {
    v7 = 0;
    UserSetLastError(87);
    goto LABEL_17;
  }
  LOBYTE(v4) = 21;
  v11 = HMValidateHandleWithDescriptor(a1, v4, 0);
  v12 = v11;
  if ( !v11 )
  {
    v7 = 0;
    goto LABEL_17;
  }
  if ( *(struct tagTHREADINFO **)(v11 + 16) != v5 )
  {
    v6 = 5;
    goto LABEL_3;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a2, (const volatile void *)(v11 + 32), 0x38uLL);
  v7 = 1;
  v9 = *((_QWORD *)v5 + 152);
  if ( v9 == a1 && !*(_DWORD *)(v12 + 80) )
  {
    FreeGestureInfo(v9, 1LL);
    *((_QWORD *)v5 + 152) = 0LL;
  }
LABEL_17:
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
