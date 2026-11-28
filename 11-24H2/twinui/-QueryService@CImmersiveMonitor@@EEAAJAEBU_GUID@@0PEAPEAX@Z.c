/*
 * XREFs of ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180023EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1800242C0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWR.c)
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180024550 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180024A78 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFt_ea_180024A78.c)
 *     ??B?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ @ 0x1800250A8 (--B-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180025938 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$?9UIImmersiveMonitorInternal@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIImmersiveMonitorInternal@@@01@$$T@Z @ 0x180025998 (--$-9UIImmersiveMonitorInternal@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIImmersiveMonitorInternal@@@0.c)
 *     ??$CopyTo@UIImmersiveMonitor@@@?$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEBAJPEAPEAUIImmersiveMonitor@@@Z @ 0x1800259A8 (--$CopyTo@UIImmersiveMonitor@@@-$ComPtr@UIImmersiveMonitorInternal@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     ?Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z @ 0x180120348 (-Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
HRESULT __fastcall CImmersiveMonitor::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  RTL_SRWLOCK *v9; // rcx
  __int64 (__fastcall *v10)(RTL_SRWLOCK *, const struct _GUID *, void **); // rax
  HRESULT result; // eax
  __int64 (__fastcall *v12)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rbx
  unsigned int Ptr; // r12d
  IUnknown *v14; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *__hidden, const IID *, void **); // r12
  _QWORD *v16; // rcx
  int v17; // eax
  bool v18; // bl
  IUnknown *v19; // rcx
  _QWORD *v20; // r12
  __int64 (__fastcall *v21)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitor **); // rax
  HRESULT Service; // ebx
  __int64 v23; // rcx
  HRESULT v24; // eax
  IUnknown *v25; // rcx
  __int64 (__fastcall ***v26)(_QWORD, GUID *, IUnknown **); // rcx
  __int64 (__fastcall *v27)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **); // rbx
  RTL_SRWLOCK *v28; // rbx
  unsigned int v29; // r14d
  IUnknown *v30; // rcx
  _QWORD *v31; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v33; // [rsp+38h] [rbp-8h] BYREF
  __int64 (__fastcall ***v34)(_QWORD, GUID *, IUnknown **); // [rsp+88h] [rbp+48h] BYREF

  LODWORD(v34) = 0;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( !v8 )
  {
    v9 = this - 17;
    v10 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))v9->Ptr;
    if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
      return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>>(
               v9,
               a3,
               a4);
    else
      return v10(v9, a3, a4);
  }
  result = AgileProfferServiceImpl::QueryService((AgileProfferServiceImpl *)&this[-7], a2, a3, a4);
  if ( result >= 0 )
    return result;
  v33 = 0LL;
  punk = 0LL;
  LODWORD(v34) = 2;
  v12 = (__int64 (__fastcall *)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))*((_QWORD *)this[-13].Ptr
                                                                                                + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( v12 == CWRLObjectWithGITSite::GetSite )
  {
    punk = 0LL;
    AcquireSRWLockShared(this - 11);
    if ( (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::operator int Microsoft::WRL::Details::BoolStruct::*(&this[-9]) == -1 )
    {
      Ptr = (unsigned int)this[-10].Ptr;
      ReleaseSRWLockShared(this - 11);
      if ( Ptr )
        GlobalInterfaceTable::Unmarshal(Ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&this[-9], &GUID_00000000_0000_0000_c000_000000000046, &punk);
      ReleaseSRWLockShared(this - 11);
    }
  }
  else
  {
    v12((CWRLObjectWithGITSite *)&this[-13], &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  }
  v14 = punk;
  QueryInterface = punk->QueryInterface;
  v16 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v16 + 16LL))(v16);
  }
  if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>>(
            v14,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v33);
  else
    v17 = ((__int64 (__fastcall *)(IUnknown *, GUID *, _QWORD **))QueryInterface)(
            v14,
            &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
            &v33);
  v18 = v17 >= 0;
  v19 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
  }
  if ( v18 )
  {
    v34 = 0LL;
    v20 = v33;
    v21 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *__hidden, struct IImmersiveMonitor **))(*v33 + 64LL);
    if ( v21 == CImmersiveMonitorManager::GetImmersiveProxyMonitor )
    {
      Service = -2147023728;
      v23 = v33[38];
      if ( !v23 || !(unsigned __int8)Microsoft::WRL::operator!=<IImmersiveMonitorInternal>(v23, 0LL) )
      {
LABEL_25:
        if ( Service >= 0 )
        {
          punk = 0LL;
          Service = (**v34)(v34, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &punk);
          if ( Service >= 0 )
            Service = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, const struct _GUID *, void **))punk->__vftable[10].QueryInterface)(
                        punk,
                        a2,
                        a3,
                        a4);
          v25 = punk;
          if ( punk )
          {
            punk = 0LL;
            ((void (__fastcall *)(IUnknown *))v25->Release)(v25);
          }
        }
        v26 = v34;
        if ( v34 )
        {
          v34 = 0LL;
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*v26)[2])(v26);
        }
        if ( Service >= 0 )
          goto LABEL_40;
        goto LABEL_33;
      }
      v24 = Microsoft::WRL::ComPtr<IImmersiveMonitorInternal>::CopyTo<IImmersiveMonitor>(v20[38], &v34);
    }
    else
    {
      v24 = v21((CImmersiveMonitorManager *)v33, (struct IImmersiveMonitor **)&v34);
    }
    Service = v24;
    goto LABEL_25;
  }
LABEL_33:
  punk = 0LL;
  LODWORD(v34) = 9;
  v27 = (__int64 (__fastcall *)(CWRLObjectWithGITSite *__hidden, const struct _GUID *, void **))*((_QWORD *)this[-13].Ptr
                                                                                                + 4);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&punk);
  if ( v27 == CWRLObjectWithGITSite::GetSite )
  {
    punk = 0LL;
    v28 = this - 11;
    AcquireSRWLockShared(this - 11);
    if ( (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::operator int Microsoft::WRL::Details::BoolStruct::*(&this[-9]) == -1 )
    {
      v29 = (unsigned int)this[-10].Ptr;
      ReleaseSRWLockShared(v28);
      if ( v29 )
        GlobalInterfaceTable::Unmarshal(v29, &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&this[-9], &GUID_00000000_0000_0000_c000_000000000046, &punk);
      ReleaseSRWLockShared(this - 11);
    }
  }
  else
  {
    v27((CWRLObjectWithGITSite *)&this[-13], &GUID_00000000_0000_0000_c000_000000000046, (void **)&punk);
  }
  Service = IUnknown_QueryService(punk, a2, a3, a4);
  v30 = punk;
  if ( punk )
  {
    punk = 0LL;
    ((void (__fastcall *)(IUnknown *))v30->Release)(v30);
  }
LABEL_40:
  v31 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v31 + 16LL))(v31);
  }
  return Service;
}
