/*
 * XREFs of ?reset@?$com_ptr_t@UIProfileCollection@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x180013864
 * Callers:
 *     ?GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013890 (-GetIdentityProperty@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$ba.c)
 *     ?GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180013A38 (-GetAuthenticationIdentity@XTokenIdentityProvider@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_.c)
 *     ?EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180013C64 (-EnsureXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CAF0C (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB1FC (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802294CC (-DisableXblAuthManager@XTokenIdentityProvider@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::Tracer::InitializeWpr_::_2_::_lambda_1_::operator() @ 0x1802AFACC (_Microsoft--Diagnostics--Tracer--InitializeWpr_--_2_--_lambda_1_--operator().c)
 *     ?UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802B079C (-UninitializeWpr@Tracer@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall wil::com_ptr_t<IProfileCollection,wil::err_exception_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
