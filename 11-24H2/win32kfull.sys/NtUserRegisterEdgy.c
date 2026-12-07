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
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagTHREADINFO *v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int i; // edi
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v21; // r8
  int v22; // eax
  _OWORD v24[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 Destination; // [rsp+60h] [rbp-58h] BYREF
  __int128 v26; // [rsp+70h] [rbp-48h]

  v6 = 0;
  EnterCrit(0LL, 0LL);
  v9 = PtiCurrent(v8, v7);
  if ( !a1 )
  {
    v10 = 87;
LABEL_3:
    UserSetLastError(v10);
    goto LABEL_27;
  }
  if ( !(unsigned int)IsShellProcess(*((_QWORD *)v9 + 58)) )
  {
    v10 = 5;
    goto LABEL_3;
  }
  for ( i = 0; i < a1; ++i )
  {
    Destination = 0LL;
    v26 = 0LL;
    RtlCopyFromUser(&Destination, (volatile void *)(a2 + 32LL * i), 0x20uLL);
    v24[0] = Destination;
    v24[1] = (unsigned __int64)v26;
    if ( a3 )
    {
      LOBYTE(v14) = 19;
      if ( !HMValidateHandleWithDescriptor(*(__int64 *)&v24[0], v14, 0) )
      {
        goto LABEL_10;
      }
      if ( *((_QWORD *)&v24[0] + 1) )
      {
        v16 = ValidateHwnd(*((__int64 *)&v24[0] + 1));
        v18 = v16;
        if ( !v16 )
        {
          goto LABEL_10;
        }
        v19 = *(_QWORD *)(v16 + 40);
        if ( *(char *)(v19 + 19) < 0 || *(char *)(v19 + 20) < 0 )
        {
          goto LABEL_10;
        }
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v17);
        v21 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v15 = CurrentProcessWin32Process & -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
          v21 = v15;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v18 + 16) + 464LL) != v21 || *(_DWORD *)(v18 + 260) )
        {
LABEL_10:
          UserSetLastError(87);
          goto LABEL_27;
        }
      }
      v22 = EdgyRegisterListener((__int64)v24, v15);
    }
    else
    {
      v22 = EdgyUnregisterListener((__int64)v24, v14);
    }
    if ( a3 && !v22 )
    {
      UserSetLastError(8);
      goto LABEL_27;
    }
  }
  v6 = 1;
LABEL_27:
  UserSessionSwitchLeaveCrit(v12, v11);
  return v6;
}
