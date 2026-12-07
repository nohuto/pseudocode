/*
 * XREFs of NtUserGetMessage
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 *     xxxInternalGetMessage
 */

__int64 __fastcall NtUserGetMessage(_OWORD *a1, unsigned __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rdx
  int Message; // ebx
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  ULONG64 v12; // rcx
  struct tagMSG v14; // [rsp+48h] [rbp-40h] BYREF

  memset(&v14, 0, sizeof(v14));
  EnterCrit(0LL, 0LL);
  if ( ((a4 | a3) & 0xFFFE0000) != 0 )
  {
    Message = 0;
    UserSetLastError(87);
  }
  else
  {
    Message = xxxInternalGetMessage(&v14, a2, a3, a4, 1, 1);
    *(&v14.message + 1) = 0;
    *((_DWORD *)&v14.pt + 2) = 0;
    v10 = *(_OWORD *)&v14.wParam;
    v11 = *(_OWORD *)&v14.time;
    v12 = MmUserProbeAddress;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      a1 = (_OWORD *)MmUserProbeAddress;
    }
    *a1 = *(_OWORD *)&v14.hwnd;
    a1[1] = v10;
    a1[2] = v11;
  }
  UserSessionSwitchLeaveCrit(v12, v8);
  return Message;
}
