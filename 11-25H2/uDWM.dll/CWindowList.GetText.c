/*
 * XREFs of ?GetText@CWindowList@@UEAAPEBGPEAUIDwmWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery@@@details@wil@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     LogMissingNotificationWindowData
 */

const unsigned __int16 *__fastcall CWindowList::GetText(CWindowList *this, struct IDwmWindow *a2)
{
  bool v3; // zf
  __int64 (__fastcall *v4)(struct IDwmWindow *); // rax
  __int64 v5; // rcx
  const unsigned __int16 *result; // rax

  v3 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RAILV2HiddenOwnerRecovery>::GetImpl'::`2'::impl) == 0;
  v4 = *(__int64 (__fastcall **)(struct IDwmWindow *))(*(_QWORD *)a2 + 8LL);
  if ( v3 )
  {
    return *(const unsigned __int16 **)(v4(a2) + 16);
  }
  v5 = v4(a2);
  if ( v5 )
  {
    result = (const unsigned __int16 *)&unk_180110198;
    if ( *(_QWORD *)(v5 + 16) )
    {
      return *(const unsigned __int16 **)(v5 + 16);
    }
  }
  else
  {
    LogMissingNotificationWindowData((const unsigned __int16 *)"GetText", (__int64)a2);
    return (const unsigned __int16 *)&unk_180110198;
  }
  return result;
}
