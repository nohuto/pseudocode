/*
 * XREFs of ?GetAt@CImmersiveMonitorManager@@EEAAJIPEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetAt(
        CImmersiveMonitorManager *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  __int64 v4; // rbp
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 (__fastcall ***v8)(__int64, unsigned int *, __int64 *); // rcx
  __int64 (__fastcall *v9)(__int64, unsigned int *, __int64 *); // rax
  unsigned int Interface; // eax
  unsigned int v11; // ebx

  v4 = a2;
  v6 = 0;
  *a3 = 0LL;
  AcquireSRWLockShared(&stru_1804D2BB8);
  if ( *((_BYTE *)this + 280) )
  {
    v7 = *((_QWORD *)this + 17);
    if ( v7 )
    {
      v6 = *(_DWORD *)v7;
    }
    if ( (unsigned int)v4 >= v6 )
    {
      v11 = -2147023483;
    }
    else
    {
      v8 = *(__int64 (__fastcall ****)(__int64, unsigned int *, __int64 *))(*(_QWORD *)(*(_QWORD *)(v7 + 8) + 8 * v4)
                                                                          + 16LL);
      v9 = **v8;
      if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
                      (__int64)v8,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1,
                      (__int64 *)a3);
      }
      else if ( v9 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      {
        Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
                      (__int64)v8,
                      &GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1,
                      (__int64 *)a3);
      }
      else
      {
        Interface = v9((__int64)v8, &GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1, (__int64 *)a3);
      }
      v11 = Interface;
    }
  }
  else
  {
    v11 = -2147019873;
  }
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return v11;
}
