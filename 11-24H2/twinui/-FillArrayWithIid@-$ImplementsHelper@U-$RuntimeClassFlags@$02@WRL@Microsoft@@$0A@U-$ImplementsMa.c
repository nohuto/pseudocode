/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IEAAXPEAKPEAU_GUID@@@Z @ 0x18029B32C
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18029B420 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$R.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>>,IWeakReferenceSource,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::FillArrayWithIid(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  unsigned int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax

  v3 = *a2 + 1;
  *(GUID *)(a3 + 16LL * (unsigned int)*a2) = GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  v4 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v4) = GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352;
  v5 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v5) = GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783;
  v6 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v6) = GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11;
  v7 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v7) = GUID_0e0da070_2224_4934_8090_041f7ff223eb;
  v8 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v8) = GUID_6d5140c1_7436_11ce_8034_00aa006009fa;
  v9 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v9) = GUID_376d6176_2a20_460c_8d05_55970e042158;
  v10 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v10) = GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc;
  v11 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v11) = GUID_00000038_0000_0000_c000_000000000046;
  v12 = 2LL * v3++;
  *(GUID *)(a3 + 8 * v12) = GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f;
  *(GUID *)(a3 + 16LL * v3) = GUID_45bbaf13_6292_4eb4_928e_ac591163aa57;
  result = v3 + 1;
  *a2 = result;
  return result;
}
