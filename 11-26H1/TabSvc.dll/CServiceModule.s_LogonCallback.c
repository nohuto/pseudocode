/*
 * XREFs of ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddScmEvent@CServiceModule@@QEAAJKKKPEAX@Z
 */

void __fastcall CServiceModule::s_LogonCallback(PVOID a1)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      2042LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      v2);
  }
  CServiceModule::AddScmEvent(*((CServiceModule **)a1 + 2), 128, 0, *((_DWORD *)a1 + 2), *(void **)a1);
  operator delete(a1);
}
