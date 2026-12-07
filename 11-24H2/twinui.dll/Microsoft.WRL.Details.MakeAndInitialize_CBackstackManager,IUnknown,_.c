/*
 * XREFs of ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBackstackManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CBackstackManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveBackstackManager@@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CBackstackManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  IUnknown *v4; // rax
  __int64 v5; // rbx
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = (IUnknown *)CBackstackManager::CBackstackManager((CBackstackManager *)v2);
    v7 = 0LL;
    v5 = (__int64)v4;
    v3 = CBackstackManager::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveBackstackManager,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>>(
             v5,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    }
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveBackstackManager,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::Release(v5);
    }
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return (unsigned int)v3;
}
