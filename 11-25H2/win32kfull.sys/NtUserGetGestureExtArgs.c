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
  struct tagTHREADINFO *v6; // rdi
  int v7; // ecx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 CurrentProcessWow64Process; // rax

  EnterCrit(0LL, 0LL);
  v6 = PtiCurrent();
  if ( !a3 )
  {
    v7 = 87;
LABEL_3:
    LODWORD(v8) = 0;
    UserSetLastError(v7);
    goto LABEL_11;
  }
  LOBYTE(v5) = 21;
  v11 = HMValidateHandleWithDescriptor(a1, v5, 0);
  v8 = v11;
  if ( !v11 )
  {
    goto LABEL_11;
  }
  if ( *(struct tagTHREADINFO **)(v11 + 16) != v6 )
  {
    v7 = 5;
    goto LABEL_3;
  }
  if ( a2 < *(_DWORD *)(v11 + 80) )
  {
    v7 = 122;
    goto LABEL_3;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v10);
  ProbeForWrite(a3, *(unsigned int *)(v8 + 80), CurrentProcessWow64Process != 0 ? 1 : 4);
  memmove((void *)a3, (const void *)(v8 + 88), *(unsigned int *)(v8 + 80));
  LODWORD(v8) = 1;
  v10 = *((_QWORD *)v6 + 152);
  if ( v10 == a1 )
  {
    FreeGestureInfo(v10, 1LL);
    *((_QWORD *)v6 + 152) = 0LL;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v10, v9);
  return (int)v8;
}
