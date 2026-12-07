/*
 * XREFs of ?IsHiberboot@@YAHK@Z
 * Callers:
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z
 *     OverrideHybridShutdown
 *     WPP_SF_
 *     WPP_SF_dd
 */

__int64 __fastcall IsHiberboot(int a1)
{
  unsigned int v2; // ebx
  NTSTATUS v4; // edi
  CUser *v5; // rcx
  __int64 OutputBufferLength; // [rsp+20h] [rbp-18h]
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
  {
    return 1LL;
  }
  if ( (a1 & 0xB) != 0 && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0 )
  {
    v4 = NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(OutputBufferLength) = OutputBuffer;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x62u,
        (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        v4,
        OutputBufferLength);
    }
    if ( v4 >= 0 )
    {
      if ( OutputBuffer )
      {
        v2 = 1;
        if ( OverrideHybridShutdown((__int64)v5) )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x63u,
              (__int64)&WPP_8db7074c3a363144fa3225136116bd81_Traceguids);
          }
          return 0;
        }
      }
    }
  }
  return v2;
}
