/*
 * XREFs of EtwTraceDisplayChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?DisplayChange@Power@InputTraceLogging@@SAXAEBU_POWER_DISPLAY_STATE@@@Z
 *     ?Enabled@InputTraceLogging@@SA_NW4InputTraceKeywords@@E@Z
 *     McTemplateK0qqhhh_EtwWriteTransfer
 */

void __fastcall EtwTraceDisplayChange(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( (W32kEtwEnabledKeyword & 0x2000000000008000LL) != 0
    && (unsigned __int8)(byte_1402ADDD8 - 1) > 2u
    && (qword_1402ADDC0 & 0x2000000000008000LL) != 0
    && (qword_1402ADDC8 & 0x2000000000008000LL) == qword_1402ADDC8 )
  {
    UserSessionState = W32GetUserSessionState(a1, 0x2000000000008000LL);
    if ( (Microsoft_Windows_Win32kEnableBits & 8) != 0 )
    {
      McTemplateK0qqhhh_EtwWriteTransfer(
        v2,
        *(unsigned int *)(UserSessionState + 2824),
        v3,
        *(_DWORD *)(UserSessionState + 2816),
        *(_DWORD *)(UserSessionState + 2824),
        *(_WORD *)(UserSessionState + 2884),
        *(_WORD *)(UserSessionState + 2888),
        *(_WORD *)(UserSessionState + 2892));
    }
  }
  if ( InputTraceLogging::Enabled(2, 0) )
  {
    v6 = W32GetUserSessionState(v5, v4);
    InputTraceLogging::Power::DisplayChange((const struct _POWER_DISPLAY_STATE *)(v6 + 2816));
  }
}
