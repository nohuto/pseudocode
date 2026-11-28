/*
 * XREFs of ?EnterpriseChromeManager_CreateInstance@@YAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DB2B4
 * Callers:
 *     ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801DAA30 (-s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChromeManager@@UIEnterpriseChromeManagerInternal@@UIApplicationViewChangeListener@@UIImmersiveApplicationNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801DAC1C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIEnterpriseChro.c)
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x1801DACCC (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 *     ?InternalRelease@?$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1801DB448 (-InternalRelease@-$ComPtr@VEnterpriseChromeManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeManager_CreateInstance(
        struct IApplicationViewCollection *a1,
        struct IImmersiveApplicationNotificationService *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IApplicationViewCollection *v10; // [rsp+30h] [rbp+8h] BYREF
  struct IImmersiveApplicationNotificationService *v11; // [rsp+38h] [rbp+10h] BYREF
  EnterpriseChromeManager *v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = a2;
  v10 = a1;
  *a4 = 0LL;
  v12 = 0LL;
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<EnterpriseChromeManager,EnterpriseChromeManager,IApplicationViewCollection * &,IImmersiveApplicationNotificationService * &>(
         &v12,
         &v10,
         &v11);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 292LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_6;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IEnterpriseChromeManager,IEnterpriseChromeManagerInternal,IApplicationViewChangeListener,IImmersiveApplicationNotification>>(
         (__int64)v12,
         &GUID_4ea5c164_584a_4ba9_b420_86aa52d1c92f,
         a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 293LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<EnterpriseChromeManager>::InternalRelease(&v12);
  return v6;
}
