/*
 * XREFs of ??$_MakeAndInitializeOnSTAThread@VCLaunchActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@V_lambda_12603dae6e80c2220100b0c8836f21bd_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@2@AEBV_lambda_12603dae6e80c2220100b0c8836f21bd_@@@Z @ 0x18057C06C
 * Callers:
 *     ?_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@@PEBG11W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAUICoreWindowFactory@Core@UI@Windows@@PEAK@Z @ 0x18057D890 (-_ActivateApplicationForLaunchHelperWithWindowFactory@@YAJPEAUIApplicationActivationManagerPriv@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18019BE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@Z @ 0x18057BF20 (--$Make@V-$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread<CLaunchActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,_lambda_12603dae6e80c2220100b0c8836f21bd_>(
        int a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  unsigned int v6; // edi
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v13; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-20h] BYREF
  int v15; // [rsp+80h] [rbp+28h] BYREF
  APTTYPE pAptType; // [rsp+88h] [rbp+30h] BYREF
  __int64 pAptQualifier; // [rsp+90h] [rbp+38h] BYREF
  __int64 v18; // [rsp+98h] [rbp+40h] BYREF

  v15 = a1;
  *a3 = 0LL;
  pAptType = APTTYPE_STA;
  LODWORD(pAptQualifier) = 0;
  if ( CoGetApartmentType(&pAptType, (APTTYPEQUALIFIER *)&pAptQualifier) < 0 || pAptType && pAptType != APTTYPE_MAINSTA )
    v6 = 33;
  else
    v6 = 65;
  v15 = 0;
  v18 = 0LL;
  v14[0] = a4;
  v14[1] = &v18;
  v14[2] = &v15;
  v7 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_>,_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_>(
         &pAptQualifier,
         (__int64)v14);
  v9 = *v7;
  v13 = *v7;
  *v7 = 0LL;
  v10 = pAptQualifier;
  if ( pAptQualifier )
  {
    pAptQualifier = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
      v10,
      v8);
  }
  v11 = SHTaskPoolQueueTask(1LL, v6, 0LL, 0LL, v9, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v11 >= 0 )
  {
    v11 = v15;
    if ( v15 >= 0 )
    {
      *a3 = 0LL;
      if ( v18 )
        v11 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v18 + 24LL))(
                v18,
                &GUID_cf651713_cd08_4fd8_b697_a281b6544e2e,
                a3);
      else
        v11 = 0;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v11;
}
