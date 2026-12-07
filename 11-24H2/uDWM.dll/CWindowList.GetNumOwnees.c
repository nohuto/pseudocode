/*
 * XREFs of ?GetNumOwnees@CWindowList@@UEAAIPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LogMissingNotificationWindowData
 */

__int64 __fastcall CWindowList::GetNumOwnees(CWindowList *this, struct IDwmWindow *a2)
{
  __int64 v3; // rbx

  v3 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::GetImpl'::`2'::impl)
    || v3 )
  {
    return *(unsigned int *)(v3 + 632);
  }
  LogMissingNotificationWindowData((const unsigned __int16 *)"GetNumOwnees", (__int64)a2);
  return 0LL;
}
