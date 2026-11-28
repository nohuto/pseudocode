/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x1801E5B04
 * Callers:
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x1801E5BB4 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIService_ea_1801E5BB4.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801E5A2C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscovery.c)
 *     ??0CDevicesFlowExperienceManager@@QEAA@XZ @ 0x1801E5BF4 (--0CDevicesFlowExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E64F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryE.c)
 *     ?RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z @ 0x1801E6610 (-RuntimeClassInitialize@CDevicesFlowExperienceManager@@QEAAJPEAUIServiceProvider@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        _QWORD *a1,
        struct IServiceProvider **a2,
        const unsigned __int16 *a3)
{
  void *v6; // rax
  int v7; // edi
  CDevicesFlowExperienceManager *v8; // rbx
  void *v10; // [rsp+40h] [rbp+8h] BYREF
  CDevicesFlowExperienceManager *v11; // [rsp+58h] [rbp+20h]

  *a1 = 0LL;
  v6 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v11 = (CDevicesFlowExperienceManager *)v6;
  if ( v6 )
  {
    v8 = CDevicesFlowExperienceManager::CDevicesFlowExperienceManager((CDevicesFlowExperienceManager *)v6);
    v11 = v8;
    v10 = 0LL;
    v7 = CDevicesFlowExperienceManager::RuntimeClassInitialize(v8, *a2, a3);
    if ( v7 >= 0 )
      v7 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>>(
             (__int64)v8,
             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
             a1);
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(v8);
  }
  else
  {
    v7 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
  return (unsigned int)v7;
}
