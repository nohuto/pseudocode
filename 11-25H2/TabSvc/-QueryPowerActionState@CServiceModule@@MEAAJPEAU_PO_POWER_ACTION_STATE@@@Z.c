/*
 * XREFs of ?QueryPowerActionState@CServiceModule@@MEAAJPEAU_PO_POWER_ACTION_STATE@@@Z @ 0x180023570
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18002C214 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_N.c)
 */

NTSTATUS __fastcall CServiceModule::QueryPowerActionState(CServiceModule *this, struct _PO_POWER_ACTION_STATE *a2)
{
  int InputBuffer; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+4Ch] [rbp+14h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  *(_DWORD *)a2 = 0;
  v5 = 0;
  InputBuffer = 37;
  return NtPowerInformation(PowerInformationInternal, &InputBuffer, 8u, a2, 4u);
}
