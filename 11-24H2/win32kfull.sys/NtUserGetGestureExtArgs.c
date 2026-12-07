/*
 * XREFs of NtUserGetGestureExtArgs
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeGestureInfo
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureExtArgs(__int64 a1, unsigned int a2, volatile void *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  struct tagTHREADINFO *v8; // rdi
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 CurrentProcessWow64Process; // rax

  EnterCrit(0LL, 0LL);
  v8 = PtiCurrent(v6, v5);
  if ( !a3 )
  {
    v9 = 87;
LABEL_3:
    LODWORD(v10) = 0;
    UserSetLastError(v9);
    goto LABEL_11;
  }
  LOBYTE(v7) = 21;
  v13 = HMValidateHandleWithDescriptor(a1, v7, 0);
  v10 = v13;
  if ( !v13 )
  {
    goto LABEL_11;
  }
  if ( *(struct tagTHREADINFO **)(v13 + 16) != v8 )
  {
    v9 = 5;
    goto LABEL_3;
  }
  if ( a2 < *(_DWORD *)(v13 + 80) )
  {
    v9 = 122;
    goto LABEL_3;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v12);
  ProbeForWrite(a3, *(unsigned int *)(v10 + 80), CurrentProcessWow64Process != 0 ? 1 : 4);
  memmove((void *)a3, (const void *)(v10 + 88), *(unsigned int *)(v10 + 80));
  LODWORD(v10) = 1;
  v12 = *((_QWORD *)v8 + 152);
  if ( v12 == a1 )
  {
    FreeGestureInfo(v12, 1LL);
    *((_QWORD *)v8 + 152) = 0LL;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v12, v11);
  return (int)v10;
}
