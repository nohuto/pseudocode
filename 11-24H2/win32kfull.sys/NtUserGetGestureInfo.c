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
  __int64 v5; // rcx
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rsi
  int v8; // ecx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  _DWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdi

  EnterCrit(0LL, 0LL);
  v7 = PtiCurrent(v5, v4);
  if ( !a2 )
  {
    v8 = 87;
LABEL_3:
    v9 = 0;
    UserSetLastError(v8);
    goto LABEL_17;
  }
  v12 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    v12 = (_DWORD *)MmUserProbeAddress;
  }
  if ( *v12 != 56 )
  {
    v9 = 0;
    UserSetLastError(87);
    goto LABEL_17;
  }
  LOBYTE(v6) = 21;
  v13 = HMValidateHandleWithDescriptor(a1, v6, 0);
  v14 = v13;
  if ( !v13 )
  {
    v9 = 0;
    goto LABEL_17;
  }
  if ( *(struct tagTHREADINFO **)(v13 + 16) != v7 )
  {
    v8 = 5;
    goto LABEL_3;
  }
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a2, (const volatile void *)(v13 + 32), 0x38uLL);
  v9 = 1;
  v11 = *((_QWORD *)v7 + 152);
  if ( v11 == a1 && !*(_DWORD *)(v14 + 80) )
  {
    FreeGestureInfo(v11, 1LL);
    *((_QWORD *)v7 + 152) = 0LL;
  }
LABEL_17:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
