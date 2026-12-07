/*
 * XREFs of ?IsShuttingDown@CPenSession@@QEBA_NXZ
 * Callers:
 *     ?_OnResumeFromSuspend@CServiceModule@@IEAAXXZ
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

bool __fastcall CPenSession::IsShuttingDown(CPenSession *this)
{
  signed __int32 v2; // eax
  signed __int32 v3; // ett

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  _m_prefetchw((char *)this + 40);
  v2 = *((_DWORD *)this + 10);
  do
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)this + 10, v2, v2);
  }
  while ( v3 != v2 );
  return v2 != 0;
}
