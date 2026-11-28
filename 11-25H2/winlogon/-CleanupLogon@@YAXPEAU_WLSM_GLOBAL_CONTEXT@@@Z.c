/*
 * XREFs of ?CleanupLogon@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14009A1D4
 * Callers:
 *     ?WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007B330 (-WLGeneric_PseudoLogging_Off2_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     LogonReturn @ 0x140097E3C (LogonReturn.c)
 * Callees:
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140040000 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140065AF4 (-CleanupUnlock@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     IsWinLogonExtPresent @ 0x140067DD4 (IsWinLogonExtPresent.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CleanupLogon(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  __int64 v2; // rcx
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  CleanupUnlock(a1);
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 324LL)
    && IsWinLogonExtPresent()
    && !(unsigned int)EnableDisableElevationForSessionWorker(*(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), 1LL) )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 2) + 324LL) = 0;
  }
  v2 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  SetWindowStationUser(*(_QWORD *)(v2 + 96), &v4, 0LL, 0LL);
  v3 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)a1 + 4);
  if ( v3 )
  {
    (**v3)(v3, 1LL);
    *((_QWORD *)a1 + 4) = 0LL;
  }
  AsyncLogoffSupportSetUser(0LL);
}
