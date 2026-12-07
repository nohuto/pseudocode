/*
 * XREFs of ?GetOwneeAtIndex@CWindowList@@UEAAPEAUIDwmWindow@@PEAU2@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LogMissingNotificationWindowData
 */

struct IDwmWindow *__fastcall CWindowList::GetOwneeAtIndex(CWindowList *this, struct IDwmWindow *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v5; // rbx

  v3 = a3;
  v5 = (*(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::GetImpl'::`2'::impl)
    || v5 )
  {
    return *(struct IDwmWindow **)(*(_QWORD *)(*(_QWORD *)(v5 + 608) + 8 * v3) + 24LL);
  }
  LogMissingNotificationWindowData((const unsigned __int16 *)"GetOwneeAtIndex", (__int64)a2);
  return 0LL;
}
