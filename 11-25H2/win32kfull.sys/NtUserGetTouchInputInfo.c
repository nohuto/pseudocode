/*
 * XREFs of NtUserGetTouchInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeTouchInputInfo
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetTouchInputInfo(__int64 a1, unsigned int a2, volatile void *a3, int a4)
{
  __int64 v5; // rbx
  __int64 v7; // rdx
  struct tagTHREADINFO *v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdi
  unsigned int v13; // eax
  SIZE_T v14; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int v16; // ebx
  int v18; // ecx

  v5 = a2;
  EnterCrit(0LL, 0LL);
  v8 = PtiCurrent();
  if ( !a3 || a4 != 48 )
  {
    v18 = 87;
LABEL_11:
    v16 = 0;
    UserSetLastError(v18);
    goto LABEL_9;
  }
  LOBYTE(v7) = 20;
  v9 = HMValidateHandleWithDescriptor(a1, v7, 0);
  v12 = v9;
  if ( !v9 )
  {
    v16 = 0;
    goto LABEL_9;
  }
  if ( *(struct tagTHREADINFO **)(v9 + 16) != v8 )
  {
    v18 = 5;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(v9 + 24);
  if ( v13 < (unsigned int)v5 )
  {
    v5 = v13;
  }
  v14 = 48 * v5;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(v11);
  ProbeForWrite(a3, v14, CurrentProcessWow64Process != 0 ? 1 : 4);
  memmove((void *)a3, (const void *)(v12 + 32), v14);
  v16 = 1;
  v11 = *((_QWORD *)v8 + 151);
  if ( v11 == a1 )
  {
    FreeTouchInputInfo(v11, 1LL);
    *((_QWORD *)v8 + 151) = 0LL;
  }
LABEL_9:
  UserSessionSwitchLeaveCrit(v11, v10);
  return v16;
}
