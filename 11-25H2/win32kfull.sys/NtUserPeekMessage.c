/*
 * XREFs of NtUserPeekMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxInternalGetMessage
 */

__int64 __fastcall NtUserPeekMessage(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        char a6)
{
  _OWORD *v9; // r12
  __int64 *CurrentThreadWin32Thread; // rax
  int Message; // edi
  __int64 v12; // r13
  __int64 v14; // rdx
  ULONG64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm2
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-68h] BYREF
  struct tagMSG v19; // [rsp+50h] [rbp-58h] BYREF

  v9 = a1;
  if ( (a6 & 1) != 0 )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
    Message = 0;
    if ( CurrentThreadWin32Thread )
    {
      v12 = *CurrentThreadWin32Thread;
    }
    else
    {
      v12 = 0LL;
    }
    Timeout.QuadPart = 0LL;
    if ( KeWaitForSingleObject(*(PVOID *)(v12 + 1704), WrUserRequest, 1, 0, &Timeout) == STATUS_TIMEOUT )
    {
      return 0LL;
    }
    if ( (a6 & 2) != 0 )
    {
      --*(_QWORD *)(*(_QWORD *)(v12 + 528) + 8LL);
    }
  }
  else
  {
    Message = 0;
  }
  memset(&v19, 0, sizeof(v19));
  EnterCrit(0LL, 0LL);
  if ( (a5 & 0xE300FFFC) != 0 )
  {
    UserSetLastError(1004);
  }
  else
  {
    Message = xxxInternalGetMessage(&v19, a2, a3, a4, a5, 0);
    if ( Message )
    {
      *(&v19.message + 1) = 0;
      *((_DWORD *)&v19.pt + 2) = 0;
      v16 = *(_OWORD *)&v19.wParam;
      v17 = *(_OWORD *)&v19.time;
      v15 = MmUserProbeAddress;
      if ( (unsigned __int64)v9 >= MmUserProbeAddress )
      {
        v9 = (_OWORD *)MmUserProbeAddress;
      }
      *v9 = *(_OWORD *)&v19.hwnd;
      v9[1] = v16;
      v9[2] = v17;
    }
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return Message;
}
