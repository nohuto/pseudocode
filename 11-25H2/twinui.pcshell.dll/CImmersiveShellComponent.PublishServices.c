/*
 * XREFs of ?PublishServices@CImmersiveShellComponent@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedWindowingOperations@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedWindowingOperations@@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedWindowOwnershipOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@U?$ChainInterfaces@UIAppViewManagerInternal@@UIAppViewManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIProjectionViewHelper@@UIImmersiveApplicationNotification@@UIDragViewEventHandler@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveShellComponent::PublishServices(
        CImmersiveShellComponent *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  __int64 v5; // rdx
  int v6; // ebx
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  char *v9; // r8
  __int64 (__fastcall ***v10)(__int64, GUID *, char **); // rcx
  __int64 (__fastcall *v11)(__int64, GUID *, char **); // rax
  char *v12; // rcx
  __int64 v13; // rcx
  char *v15; // [rsp+50h] [rbp+8h] BYREF

  v6 = (*(__int64 (__fastcall **)(CImmersiveShellComponent *, struct IServiceProvider *))(*(_QWORD *)this + 80LL))(
         this,
         a2);
  if ( v6 >= 0 )
  {
    v7 = 0LL;
    v8 = 0LL;
    do
    {
      if ( v7 >= *((_QWORD *)this + 4) )
      {
        break;
      }
      v9 = 0LL;
      v15 = 0LL;
      v10 = *(__int64 (__fastcall ****)(__int64, GUID *, char **))(*((_QWORD *)this + 3) + v8 + 16);
      if ( !v10 )
      {
        goto LABEL_8;
      }
      v11 = **v10;
      if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,Microsoft::WRL::ChainInterfaces<IAppViewManagerInternal,IAppViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IProjectionViewHelper,IImmersiveApplicationNotification,IDragViewEventHandler,IAppSwitcherNotification>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,Microsoft::WRL::ChainInterfaces<IAppViewManagerInternal,IAppViewManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IProjectionViewHelper,IImmersiveApplicationNotification,IDragViewEventHandler,IAppSwitcherNotification>::QueryInterface(
          (__int64)v10,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          (__int64 *)&v15);
      }
      else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedWindowOwnershipOperations,Microsoft::WRL::FtmBase>::QueryInterface )
      {
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedWindowOwnershipOperations,Microsoft::WRL::FtmBase>::QueryInterface(
          (__int64)v10,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v15);
      }
      else if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedWindowingOperations,Microsoft::WRL::FtmBase>> )
      {
        Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedWindowingOperations,Microsoft::WRL::FtmBase>>(
          (__int64)v10,
          &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
          &v15);
      }
      else
      {
        v11((__int64)v10, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v15);
      }
      v9 = v15;
      if ( !v15 )
      {
LABEL_8:
        if ( this != (CImmersiveShellComponent *)-8LL )
        {
          (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8);
          v9 = v15;
        }
        v12 = v9;
        v9 = (char *)this + 8;
        v15 = (char *)this + 8;
        if ( v12 )
        {
          (*(void (__fastcall **)(char *, __int64, char *))(*(_QWORD *)v12 + 16LL))(v12, v5, v9);
          v9 = v15;
        }
      }
      v6 = ((__int64 (__fastcall *)(struct IProfferService *, __int64, char *, __int64))a3->lpVtbl->ProfferService)(
             a3,
             v8 + *((_QWORD *)this + 3),
             v9,
             v8 + *((_QWORD *)this + 3) + 24);
      v13 = (__int64)v15;
      if ( v15 )
      {
        v15 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      ++v7;
      v8 += 32LL;
    }
    while ( v6 >= 0 );
  }
  return (unsigned int)v6;
}
