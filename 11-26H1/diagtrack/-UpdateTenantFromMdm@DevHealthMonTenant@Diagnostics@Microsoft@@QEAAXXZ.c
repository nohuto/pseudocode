/*
 * XREFs of ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1803046A0
 * Callers:
 *     ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303B44 (--0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::DevHealthMonTenant::StartMdmListener_::_2_::_lambda_1_::operator() @ 0x180303E10 (_Microsoft--Diagnostics--DevHealthMonTenant--StartMdmListener_--_2_--_lambda_1_--operator().c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ @ 0x18013AA80 (-IsEnabledByPolicy@DevHealthMonTenant@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180152944 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  bool IsEnabledByPolicy; // di
  const char *v3; // r9
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IsEnabledByPolicy = Microsoft::Diagnostics::DevHealthMonTenant::IsEnabledByPolicy();
  try
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v4, (__int64)this + 8);
    if ( Microsoft::Diagnostics::Tenant::IsEnabled(this) )
    {
      if ( !IsEnabledByPolicy )
        (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *))(*(_QWORD *)this + 16LL))(this);
    }
    else if ( IsEnabledByPolicy )
    {
      (*(void (__fastcall **)(Microsoft::Diagnostics::DevHealthMonTenant *, _QWORD, _QWORD))(*(_QWORD *)this + 8LL))(
        this,
        0LL,
        0LL);
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x41,
      (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
      v3);
  }
}
