/*
 * XREFs of EtwTraceDisplayReqChange
 * Callers:
 *     UserPowerInfoCallout
 * Callees:
 *     McTemplateK0qhq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

void __fastcall EtwTraceDisplayReqChange(__int64 a1)
{
  char v1; // di
  __int16 v2; // cx
  char v3; // bl
  int CurrentWin32kSessionId; // eax
  __int64 v5; // rcx
  __int64 v6; // r8

  v1 = a1;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x2000000000008000LL) != 0
    && (qword_1402ADDC8 & 0x2000000000008000LL) == qword_1402ADDC8 )
  {
    v2 = *(_WORD *)(W32GetUserSessionState(a1, 0x2000000000008000LL) + 56328);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      v3 = v2 == 0;
      CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
      McTemplateK0qhq_EtwWriteTransfer(v5, &DisplayReqChangeEvent, v6, CurrentWin32kSessionId, v3, v1);
    }
  }
}
