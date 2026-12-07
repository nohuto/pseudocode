/*
 * XREFs of NtUserRealInternalGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 *     xxxRealInternalGetMessage
 */

__int64 __fastcall NtUserRealInternalGetMessage(
        _OWORD *a1,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  int Message; // ebx
  __int128 v14; // xmm1
  __int128 v15; // xmm2
  ULONG64 v16; // rcx
  unsigned __int64 v18; // [rsp+20h] [rbp-68h]
  struct tagMSG v19; // [rsp+48h] [rbp-40h] BYREF

  memset(&v19, 0, sizeof(v19));
  EnterCrit(0LL, 0LL);
  if ( (a5 & 0xE300FFFC) != 0 )
  {
    UserSetLastError(1004);
    Message = 0;
  }
  else
  {
    PsGetCurrentThreadWin32Thread(v11, v10);
    LODWORD(v18) = a5;
    Message = xxxRealInternalGetMessage(&v19, a2, a3, a4, v18, a6);
    *(&v19.message + 1) = 0;
    *((_DWORD *)&v19.pt + 2) = 0;
    v14 = *(_OWORD *)&v19.wParam;
    v15 = *(_OWORD *)&v19.time;
    v16 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = *(_OWORD *)&v19.hwnd;
    a1[1] = v14;
    a1[2] = v15;
  }
  UserSessionSwitchLeaveCrit(v16, v12);
  return Message;
}
