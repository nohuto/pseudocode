/*
 * XREFs of ??$MakeAndInitialize@VCFullScreenManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCFullScreenManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@UIPrivilegedOperationsConsumer@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0CFullScreenManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VNonAgileDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VCFullScreenManager@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@UIPrivilegedOperationsConsumer@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CFullScreenManager@@QEAAJXZ
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFullScreenManager,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  CFullScreenManager *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  unsigned int v7; // ebx
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CFullScreenManager *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(224LL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( !v2 )
  {
    return 2147942414LL;
  }
  v4 = CFullScreenManager::CFullScreenManager((CFullScreenManager *)v2);
  v8 = 0LL;
  v5 = (__int64)v4;
  v9 = v4;
  v6 = CFullScreenManager::RuntimeClassInitialize(v4);
  if ( v6 >= 0 )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification,IPrivilegedOperationsConsumer>>(
           v5,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    Microsoft::WRL::ComPtr<CFullScreenManager>::InternalRelease((__int64 *)&v9);
    Microsoft::WRL::Details::MakeAllocator<NonAgileDispatcher>::~MakeAllocator<NonAgileDispatcher>(&v8);
    return v7;
  }
  else
  {
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification,IPrivilegedOperationsConsumer>::Release(v5);
    }
    return (unsigned int)v6;
  }
}
