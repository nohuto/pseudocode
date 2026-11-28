/*
 * XREFs of ?IsHiberboot@@YAHK@Z @ 0x14005DE70
 * Callers:
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004ABA0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004B2E0 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14004B950 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x14005DB80 (-CallCheckForHiberbootRpc@@YAHEE@Z.c)
 *     ?LogoffFlagsToShutdownFlags@@YAKK@Z @ 0x14005DF80 (-LogoffFlagsToShutdownFlags@@YAKK@Z.c)
 *     OverrideHybridShutdown @ 0x1400609D4 (OverrideHybridShutdown.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 */

__int64 __fastcall IsHiberboot(unsigned int a1)
{
  unsigned int v2; // ebx
  NTSTATUS v4; // edi
  CUser *v5; // rcx
  int OutputBuffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  OutputBuffer = 0;
  if ( (unsigned int)CallCheckForHiberbootRpc(0) )
    return 1LL;
  if ( (a1 & 0xB) != 0 && (LogoffFlagsToShutdownFlags(a1) & 0x200) != 0 )
  {
    v4 = NtPowerInformation(SystemHiberbootState, 0LL, 0, &OutputBuffer, 4u);
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        98LL,
        &WPP_8db7074c3a363144fa3225136116bd81_Traceguids,
        (unsigned int)v4);
    }
    if ( v4 >= 0 )
    {
      if ( OutputBuffer )
      {
        v2 = 1;
        if ( (unsigned __int8)OverrideHybridShutdown(v5) )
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
