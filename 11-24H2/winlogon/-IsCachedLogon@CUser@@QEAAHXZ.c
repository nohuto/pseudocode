/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ @ 0x1400963B0
 * Callers:
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x14002E514 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14003F8E0 (-WLGeneric_Unlock_Checking_LastLogonPolicy_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x14003FFD8 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x140096EA4 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUser::IsCachedLogon(CUser *this)
{
  __int64 v1; // rcx
  bool result; // al

  v1 = *((_QWORD *)this + 30);
  result = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  return result;
}
