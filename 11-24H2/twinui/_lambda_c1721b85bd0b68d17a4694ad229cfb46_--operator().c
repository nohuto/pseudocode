/*
 * XREFs of _lambda_c1721b85bd0b68d17a4694ad229cfb46_::operator() @ 0x180204FB8
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c1721b85bd0b68d17a4694ad229cfb46___::Run @ 0x18020A870 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c1721b85bd0b68d17a4694ad229cfb46___--Run.c)
 * Callees:
 *     ??$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z @ 0x180202A10 (--$RegisterCreativeRefreshTaskCall@AEAJ@SoftLandingTelemetry@@SAXAEAJ@Z.c)
 *     ?CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ @ 0x180322980 (-CreateRefreshTask@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SAXXZ.c)
 */

__int64 __fastcall lambda_c1721b85bd0b68d17a4694ad229cfb46_::operator()(__int64 a1)
{
  unsigned int v1; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = a1;
  try
  {
    v1 = 0;
    LODWORD(v5) = 0;
    Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateRefreshTask();
  }
  catch ( ... )
  {
    v3 = (const char *)*(unsigned int *)winrt::to_hresult(&v5);
    LODWORD(v5) = (_DWORD)v3;
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x248,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v3);
    v1 = v5;
  }
  SoftLandingTelemetry::RegisterCreativeRefreshTaskCall<long &>((int *)&v5);
  return v1;
}
