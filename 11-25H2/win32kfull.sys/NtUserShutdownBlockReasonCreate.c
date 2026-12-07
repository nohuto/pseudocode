/*
 * XREFs of NtUserShutdownBlockReasonCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     _GetAncestor
 *     InternalRemoveProp
 *     InternalSetProp
 *     QueueShutdownData
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserShutdownBlockReasonCreate(__int64 a1, volatile void *a2, unsigned int a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  char *v14; // rsi
  int v15; // ecx
  int v16; // edi
  __int64 UserSessionState; // rax
  void *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax

  EnterCrit(0LL, 0LL);
  v7 = (_QWORD *)ValidateReceivingHwnd(a1, 1);
  v8 = 0LL;
  if ( !v7 )
  {
    goto LABEL_18;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  v10 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v6 = -*(_QWORD *)CurrentProcessWin32Process;
    v5 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v10 = v5 & CurrentProcessWin32Process;
  }
  if ( *(_QWORD *)(v7[2] + 464LL) != v10 )
  {
    v8 = 5LL;
    goto LABEL_18;
  }
  if ( v7 != GetAncestor(v7, 2) || a3 > 0x101 )
  {
    v15 = 87;
    goto LABEL_13;
  }
  v11 = (char *)Win32AllocPoolZInit(2LL * (a3 + 1), 1919054677LL);
  v14 = v11;
  if ( !v11 )
  {
    v15 = 8;
LABEL_13:
    UserSetLastError(v15);
    goto LABEL_18;
  }
  if ( a3 )
  {
    ProbeForRead(a2, 2LL * (a3 + 1), 2u);
    RtlStringCchCopyW(v14, a3 + 1, (char *)a2);
  }
  else
  {
    *(_WORD *)v11 = 0;
  }
  UserSessionState = W32GetUserSessionState(v13, v12);
  v19 = (void *)InternalRemoveProp((__int64)v7, *(unsigned __int16 *)(UserSessionState + 42552), 1u);
  if ( v19 )
  {
    Win32FreePool(v19);
  }
  v22 = W32GetUserSessionState(v21, v20);
  if ( (unsigned int)InternalSetProp((__int64)v7, *(unsigned __int16 *)(v22 + 42552), (__int64)v14, 1u) )
  {
    v16 = 0;
    if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 56616) )
    {
      QueueShutdownData(a1, 1uLL);
    }
  }
  else
  {
    v16 = -1073741823;
  }
  if ( v16 < 0 )
  {
    Win32FreePool(v14);
  }
  else
  {
    v8 = 1LL;
  }
LABEL_18:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v8;
}
