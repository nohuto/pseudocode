/*
 * XREFs of ForwardTouchMessage
 * Callers:
 *     NtUserfnTOUCH
 *     NtUserPostMessage
 * Callees:
 *     ?CreateValidTouchInputInfo@@YAPEAUHTOUCHINPUT__@@PEAUtagTHREADINFO@@IIQEAUtagTOUCHINPUT@@@Z
 *     _FreeTouchInputInfo
 *     _guard_dispatch_icall
 *     _PostMessageCheckIL
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall ForwardTouchMessage(
        struct tagTHREADINFO *a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int64 a4,
        struct tagTOUCHINPUT *Address,
        int a6,
        __int64 a7,
        int a8,
        _QWORD *a9)
{
  __int64 CurrentProcessWow64Process; // rax
  __int64 v14; // rdx
  HTOUCHINPUT ValidTouchInputInfo; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  HTOUCHINPUT v18; // rsi
  unsigned int v19; // edi
  int v20; // ebx
  __int64 UserSessionState; // rax
  int v22; // ebx
  int v23; // ebx

  if ( (unsigned __int64)(a2 - 1) > 0xFFFFFFFFFFFFFFFDuLL || !Address || a4 - 1 > 0xFFFFFFFE )
  {
    UserSetLastError(87);
    return 0LL;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process(4294967294LL);
  ProbeForRead(Address, 48LL * (unsigned int)a4, CurrentProcessWow64Process != 0 ? 1 : 4);
  ValidTouchInputInfo = CreateValidTouchInputInfo(a1, v14, a4, Address);
  v18 = ValidTouchInputInfo;
  if ( !ValidTouchInputInfo )
  {
    return 0LL;
  }
  if ( a6 )
  {
    v19 = PostMessageCheckIL(a2, a3, a4, (__int64)ValidTouchInputInfo);
    v20 = a8;
  }
  else
  {
    UserSessionState = W32GetUserSessionState(v17, v16);
    v20 = a8;
    *a9 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int64, HTOUCHINPUT, __int64))(UserSessionState
                                                                                             + 8LL
                                                                                             * (((_BYTE)a8 + 6) & 0x1F)
                                                                                             + 58408))(
            a2,
            a3,
            a4,
            v18,
            a7);
    v19 = 1;
  }
  if ( !v19 || (v22 = v20 - 683) == 0 || (v23 = v22 - 1) == 0 || v23 == 8 )
  {
    FreeTouchInputInfo((int)v18, 1LL);
  }
  return v19;
}
