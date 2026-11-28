/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCProtocolActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_b683135db06e2feb63e808a96dc0b318_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_b683135db06e2feb63e808a96dc0b318_@@@Z @ 0x1801CF2E0
 * Callers:
 *     ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D3C7C (-_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvailabilityChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180022930 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITabletModeAvail.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_588adaba7a55eb9c9a968324ad833266_@@@Z @ 0x1801CE584 (--$Make@V-$CTaskWrapper@V_lambda_588adaba7a55eb9c9a968324ad833266_@@@ComTaskPool@Internal@Window.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801D22EC (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CProtocolActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_b683135db06e2feb63e808a96dc0b318_>(
        int a1,
        __int64 a2,
        void **a3,
        __int64 a4)
{
  unsigned int v6; // edi
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // edi
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+80h] [rbp+28h] BYREF
  APTTYPE pAptType; // [rsp+88h] [rbp+30h] BYREF
  __int64 pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v17; // [rsp+98h] [rbp+40h] BYREF

  v14 = a1;
  *a3 = 0LL;
  pAptType = APTTYPE_STA;
  LODWORD(pAptQualifier) = 0;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 33;
  else
    v6 = 65;
  v14 = 0;
  v17 = 0LL;
  v13[0] = a4;
  v13[1] = &v17;
  v13[2] = &v14;
  v7 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_588adaba7a55eb9c9a968324ad833266_>,_lambda_588adaba7a55eb9c9a968324ad833266_>(
         &pAptQualifier,
         (__int64)v13);
  v9 = *v7;
  *v7 = 0LL;
  v10 = pAptQualifier;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITabletModeAvailabilityChangeListener>::Release(
      v10,
      v8);
  }
  v11 = SHTaskPoolQueueTask(1LL, v6, 0LL);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( v11 >= 0 )
  {
    v11 = v14;
    if ( v14 >= 0 )
      v11 = Microsoft::WRL::AgileRef::InternalResolve(
              (Microsoft::WRL::AgileRef *)&v17,
              &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
              a3);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v11;
}
