/*
 * XREFs of ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ??0CAutoApplicationCreationResourceGuarantee@@QEAA@PEAUIIAMServiceProvider@@@Z
 *     ?_HandleViewCreation@CApplicationManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?RuntimeClassInitialize@CFrameApplicationPresentation@@QEAAJPEBGK_NPEAUIIAMServiceProvider@@PEAUIImmersiveApplicationInternal@@@Z
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIApplicationFrameServiceTestability@@UIApplicationFrameService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationFrameEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIApplicationFrameServiceTestability@@UIApplicationFrameService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationFrameEventHandler@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?_IWMFromWindow@CApplicationManager@@AEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIApplicationFrameServiceTestability@@UIApplicationFrameService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIApplicationFrameEventHandler@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::PrivateQueryService(
        CApplicationManager *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  Microsoft::WRL::Details *v15; // rcx
  unsigned int (__fastcall *v16)(Microsoft::WRL::Details *, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveApplicationListeners.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveApplicationListeners.Revision )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveApplicationListeners.SubAuthority;
  }
  if ( !v5 )
  {
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 24))(
                           (char *)this - 192,
                           a3,
                           a4);
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ProcessLifetimeManagerControl.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ProcessLifetimeManagerControl.Revision )
  {
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ProcessLifetimeManagerControl.SubAuthority;
  }
  if ( !v8 )
  {
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 49))(
             *((_QWORD *)this + 49),
             a3,
             a4);
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_e4c1a137_9674_4fb6_8dd2_ce9400c0ffee.Data4;
  }
  if ( !v9 )
  {
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 45))(
             *((_QWORD *)this + 45),
             a3,
             a4);
  }
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveApplicationManagerPriv.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveApplicationManagerPriv.Revision )
  {
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveApplicationManagerPriv.SubAuthority;
  }
  if ( !v10 )
  {
    return (unsigned int)(**((__int64 (__fastcall ***)(char *, const struct _GUID *, void **))this - 24))(
                           (char *)this - 192,
                           a3,
                           a4);
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee.Data1 )
  {
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_f6bba08c_f8c6_470b_937a_5b2687c0ffee.Data4;
  }
  if ( !v11 )
  {
    return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 44))(
             *((_QWORD *)this + 44),
             a3,
             a4);
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IImmersiveWindowManager.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IImmersiveWindowManager.Data1 )
  {
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IImmersiveWindowManager.Data4;
  }
  if ( !v12 )
  {
    return (unsigned int)CApplicationManager::_IWMFromWindow(
                           (CApplicationManager *)((char *)this - 192),
                           (HWND)a2,
                           (struct _GUID *)a3,
                           a4);
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_88b25c81_171b_48b0_91d6_c75846bcf035.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_88b25c81_171b_48b0_91d6_c75846bcf035.Data1 )
  {
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_88b25c81_171b_48b0_91d6_c75846bcf035.Data4;
  }
  if ( v13 )
  {
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data1 )
    {
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_33ebffef_6a18_4802_8f40_9330e473ed1c.Data4;
    }
    if ( !v14 )
    {
      return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 71))(
               *((_QWORD *)this + 71),
               a3,
               a4);
    }
  }
  else
  {
    v15 = (Microsoft::WRL::Details *)*((_QWORD *)this + 52);
    v16 = **(unsigned int (__fastcall ***)(Microsoft::WRL::Details *, const struct _GUID *, void **))v15;
    if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IApplicationFrameServiceTestability,IApplicationFrameService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationFrameEventHandler,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IApplicationFrameServiceTestability,IApplicationFrameService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationFrameEventHandler,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v15,
                             a3,
                             (Microsoft::WRL::Details **)a4);
    }
    else if ( (char *)v16 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IApplicationFrameServiceTestability,IApplicationFrameService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationFrameEventHandler,Microsoft::WRL::FtmBase>> )
    {
      return (unsigned int)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IApplicationFrameServiceTestability,IApplicationFrameService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IApplicationFrameEventHandler,Microsoft::WRL::FtmBase>>(
                             v15,
                             (GUID *)a3,
                             (Microsoft::WRL::Details **)a4);
    }
    else
    {
      return v16(v15, a3, a4);
    }
  }
  return v4;
}
