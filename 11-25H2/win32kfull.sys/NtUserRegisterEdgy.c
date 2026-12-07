/*
 * XREFs of NtUserRegisterEdgy
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     EdgyRegisterListener
 *     EdgyUnregisterListener
 *     HMValidateHandleWithDescriptor
 *     IsShellProcess
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserRegisterEdgy(unsigned int a1, __int64 a2, int a3)
{
  int v6; // ebx
  struct tagTHREADINFO *v7; // rax
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int i; // edi
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v18; // r8
  int v19; // eax
  _OWORD v21[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-58h] BYREF
  __int128 v23; // [rsp+70h] [rbp-48h]

  v6 = 0;
  EnterCrit(0LL, 0LL);
  v7 = PtiCurrent();
  if ( !a1 )
  {
    v8 = 87;
LABEL_3:
    UserSetLastError(v8);
    goto LABEL_27;
  }
  if ( !(unsigned int)IsShellProcess(*((_QWORD *)v7 + 58)) )
  {
    v8 = 5;
    goto LABEL_3;
  }
  for ( i = 0; i < a1; ++i )
  {
    Destination = 0LL;
    v23 = 0LL;
    RtlCopyFromUser(&Destination, (volatile void *)(a2 + 32LL * i), 0x20uLL);
    v21[0] = Destination;
    v21[1] = (unsigned __int64)v23;
    if ( a3 )
    {
      LOBYTE(v12) = 19;
      if ( !HMValidateHandleWithDescriptor(*(__int64 *)&v21[0], v12, 0) )
      {
        goto LABEL_10;
      }
      if ( *((_QWORD *)&v21[0] + 1) )
      {
        v13 = ValidateHwnd(*((__int64 *)&v21[0] + 1));
        v15 = v13;
        if ( !v13 )
        {
          goto LABEL_10;
        }
        v16 = *(_QWORD *)(v13 + 40);
        if ( *(char *)(v16 + 19) < 0 || *(char *)(v16 + 20) < 0 )
        {
          goto LABEL_10;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
        v18 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v18 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        }
        if ( *(_QWORD *)(*(_QWORD *)(v15 + 16) + 464LL) != v18 || *(_DWORD *)(v15 + 260) )
        {
LABEL_10:
          UserSetLastError(87);
          goto LABEL_27;
        }
      }
      v19 = EdgyRegisterListener((__int64)v21);
    }
    else
    {
      v19 = EdgyUnregisterListener((__int64)v21);
    }
    if ( a3 && !v19 )
    {
      UserSetLastError(8);
      goto LABEL_27;
    }
  }
  v6 = 1;
LABEL_27:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v6;
}
