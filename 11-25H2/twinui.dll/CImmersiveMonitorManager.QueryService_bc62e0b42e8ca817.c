/*
 * XREFs of ?QueryService@CImmersiveMonitorManager@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@UIServiceProvider@@UIImmersiveMonitorNotificationService@@UIImmersiveShellComponent@@UIImmersiveMonitorManager@@UIImmersiveMonitorManagerInternal@@UIImmersiveShellHookNotification@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveWindowMessageNotification@@UIImmersiveSystemModeNotification@@UIImmersiveLauncherVisibilityListener@@@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??B?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEQBoolStruct@Details@12@HXZ
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Unmarshal@GlobalInterfaceTable@@SAJKAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveMonitorManager::QueryService(
        CImmersiveMonitorManager *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v7; // rax
  IUnknown *v8; // rcx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  char *v11; // r14
  __int64 (__fastcall *v12)(RTL_SRWLOCK *, struct _GUID *, void **); // rbp
  RTL_SRWLOCK *v13; // rbp
  unsigned int v14; // r14d
  unsigned __int32 Service; // ebx
  IUnknown *v16; // rcx
  IUnknown *punk[7]; // [rsp+20h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_IImmersiveMonitorService.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_IImmersiveMonitorService.Revision )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_IImmersiveMonitorService.SubAuthority;
  }
  if ( v7 )
  {
    v11 = (char *)this - 40;
    punk[0] = 0LL;
    v12 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, struct _GUID *, void **))(*((_QWORD *)this - 5) + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punk);
    if ( v12 == CWRLObjectWithGITSite::GetSite )
    {
      punk[0] = 0LL;
      v13 = (RTL_SRWLOCK *)(v11 + 16);
      AcquireSRWLockShared((PSRWLOCK)v11 + 2);
      if ( (unsigned int)Microsoft::WRL::ComPtr<IUnknown>::operator int Microsoft::WRL::Details::BoolStruct::*((_QWORD *)v11 + 4) == -1 )
      {
        v14 = *((_DWORD *)v11 + 6);
        ReleaseSRWLockShared(v13);
        if ( v14 )
        {
          GlobalInterfaceTable::Unmarshal(v14, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
        }
      }
      else
      {
        Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
          (CInputHostLayout **)v11 + 4,
          &GUID_00000000_0000_0000_c000_000000000046,
          (__int64 *)punk);
        ReleaseSRWLockShared((PSRWLOCK)v11 + 2);
      }
    }
    else
    {
      v12((RTL_SRWLOCK *)v11, &GUID_00000000_0000_0000_c000_000000000046, (void **)punk);
    }
    Service = IUnknown_QueryService(punk[0], a2, a3, a4);
    v16 = punk[0];
    if ( punk[0] )
    {
      punk[0] = 0LL;
      ((void (__fastcall *)(IUnknown *))v16->lpVtbl->Release)(v16);
    }
    return Service;
  }
  else
  {
    v8 = (IUnknown *)((char *)this - 72);
    QueryInterface = v8->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>::QueryInterface )
    {
      return Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,IServiceProvider,IImmersiveMonitorNotificationService,IImmersiveShellComponent,IImmersiveMonitorManager,IImmersiveMonitorManagerInternal,IImmersiveShellHookNotification,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveWindowMessageNotification,IImmersiveSystemModeNotification,IImmersiveLauncherVisibilityListener>>>(
               v8,
               a3,
               (__int64 *)a4);
    }
    else
    {
      return ((__int64 (__fastcall *)(IUnknown *, struct _GUID *, void **))QueryInterface)(v8, a3, a4);
    }
  }
}
