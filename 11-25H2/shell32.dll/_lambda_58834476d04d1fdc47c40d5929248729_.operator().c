/*
 * XREFs of _lambda_58834476d04d1fdc47c40d5929248729_::operator()
 * Callers:
 *     _lambda_58834476d04d1fdc47c40d5929248729_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$LoadSchemaFailed@W4LoadSchemaFailureType@BannerTelemetry@@AEBJ@BannerTelemetry@@SAX$$QEAW4LoadSchemaFailureType@0@AEBJ@Z
 *     ??0?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Initialization@BannerTelemetry@@QEAA@XZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VBannerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_58834476d04d1fdc47c40d5929248729_::operator()(__int64 a1, __int64 a2)
{
  void *v3; // rdx
  int v5; // [rsp+20h] [rbp-178h] BYREF
  int v6[3]; // [rsp+24h] [rbp-174h] BYREF
  volatile signed __int32 *v7[42]; // [rsp+30h] [rbp-168h] BYREF

  if ( CoInitializeEx(0LL, 2u) < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"Initialization");
  v7[0] = (volatile signed __int32 *)&BannerTelemetry::Initialization::`vftable';
  BannerTelemetry::Initialization::StartActivity((BannerTelemetry::Initialization *)v7);
  v5 = (**(__int64 (__fastcall ***)(__int64))a2)(a2);
  if ( v5 < 0 )
  {
    v6[0] = 0;
    BannerTelemetry::LoadSchemaFailed<enum BannerTelemetry::LoadSchemaFailureType,long const &>(v6, &v5);
  }
  _InterlockedExchange((volatile __int32 *)(a2 + 76), 0);
  wil::details::SetEvent(*(wil::details **)(a2 + 56), v3);
  wil::ActivityBase<BannerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v7);
  CoUninitialize();
  BannerTelemetry::Initialization::~Initialization(v7);
  return 0LL;
}
