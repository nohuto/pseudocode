/*
 * XREFs of ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004E030
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180024550 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025140 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180025320 (-GetSite@CWRLObjectWithGITSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004E5B0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18004E5B0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CImmersiveProxyMonitor::QueryService(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // ebx
  __int64 v9; // rax
  int Service; // ebx
  _QWORD *Ptr; // rax
  __int64 v12; // rcx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, __int64 *); // r12
  int v15; // eax
  __int64 v16; // rcx
  RTL_SRWLOCK *v17; // rbx
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, const struct _GUID *, void **); // rsi
  IUnknown *v19; // rcx
  _QWORD *v20; // rax
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  __int64 v24; // [rsp+38h] [rbp-18h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-10h] BYREF

  v8 = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4;
  if ( v9 )
  {
    Service = AgileProfferServiceImpl::QueryService(this - 7, a2, a3, a4);
    if ( Service < 0 )
    {
      v24 = 0LL;
      AcquireSRWLockShared(&stru_1804D1C28);
      Ptr = this[2].Ptr;
      if ( Ptr )
      {
        v12 = Ptr[1];
        if ( v12 )
        {
          v13 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v12 + 16);
          v14 = **v13;
          if ( (char *)v14 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface )
            v15 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>::QueryInterface(
                    v13,
                    &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1,
                    &v24);
          else
            v15 = v14(v13, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, &v24);
          Service = v15;
        }
      }
      ReleaseSRWLockShared(&stru_1804D1C28);
      v16 = v24;
      if ( v24 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v24 + 240LL))(
                    v24,
                    a2,
                    a3,
                    a4);
        v16 = v24;
      }
      if ( Service < 0 )
      {
        v17 = this - 13;
        punk[0] = 0LL;
        v18 = (__int64 (__fastcall *)(RTL_SRWLOCK *, const struct _GUID *, void **))*((_QWORD *)this[-13].Ptr + 4);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
        if ( v18 == CWRLObjectWithGITSite::GetSite )
          CWRLObjectWithGITSite::GetSite(v17, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
        else
          v18(v17, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
        Service = IUnknown_QueryService(punk[0], a2, a3, a4);
        v19 = punk[0];
        if ( punk[0] )
        {
          punk[0] = 0LL;
          ((void (__fastcall *)(IUnknown *))v19->Release)(v19);
        }
        v16 = v24;
      }
      if ( v16 )
      {
        v24 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  else
  {
    AcquireSRWLockShared(&stru_1804D1C28);
    punk[0] = 0LL;
    v20 = this[2].Ptr;
    if ( v20 )
    {
      v21 = v20[1];
      if ( v21 )
        v8 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **))(v21 + 16))(
               *(_QWORD *)(v21 + 16),
               &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
               punk);
    }
    ReleaseSRWLockShared(&stru_1804D1C28);
    if ( v8 < 0 || (Service = IUnknown_QueryService(punk[0], a2, a3, a4), Service < 0) )
      Service = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))this[-17].Ptr)(
                  this - 17,
                  a3,
                  a4);
    v22 = punk[0];
    if ( punk[0] )
    {
      punk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v22->Release)(v22);
    }
  }
  return (unsigned int)Service;
}
