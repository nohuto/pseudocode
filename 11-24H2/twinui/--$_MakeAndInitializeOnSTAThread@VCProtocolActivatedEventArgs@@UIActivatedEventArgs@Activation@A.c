/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_@@@Z @ 0x180128418
 * Callers:
 *     _anonymous_namespace_::CastCallTelephone @ 0x180128EF0 (_anonymous_namespace_--CastCallTelephone.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009A06C (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@Z @ 0x180128290 (--$Make@V-$CTaskWrapper@V_lambda_1bde273d653ebdf09cfd889e63da8d48_@@@ComTaskPool@Internal@Window.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_4194475db3e3ebd4c513aa4b6b69aeaa_>(
        int a1,
        __int64 a2,
        void **a3,
        __int64 a4)
{
  unsigned int v6; // edi
  volatile signed __int32 **v7; // rax
  volatile signed __int32 *v8; // rcx
  int v9; // ebx
  volatile signed __int32 *v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF
  int v13; // [rsp+80h] [rbp+28h] BYREF
  APTTYPE pAptType; // [rsp+88h] [rbp+30h] BYREF
  volatile signed __int32 *pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v16; // [rsp+98h] [rbp+40h] BYREF

  v13 = a1;
  *a3 = 0LL;
  pAptType = APTTYPE_STA;
  LODWORD(pAptQualifier) = 0;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 33;
  else
    v6 = 65;
  v13 = 0;
  v16 = 0LL;
  v12[0] = a4;
  v12[1] = &v16;
  v12[2] = &v13;
  v7 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1bde273d653ebdf09cfd889e63da8d48_>,_lambda_1bde273d653ebdf09cfd889e63da8d48_>(
         &pAptQualifier,
         (__int64)v12);
  v11 = *v7;
  *v7 = 0LL;
  v8 = pAptQualifier;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
  }
  v9 = SHTaskPoolQueueTask(1LL, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( v9 >= 0 )
  {
    v9 = v13;
    if ( v13 >= 0 )
      v9 = Microsoft::WRL::AgileRef::InternalResolve(
             (Microsoft::WRL::AgileRef *)&v16,
             &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
             a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v9;
}
