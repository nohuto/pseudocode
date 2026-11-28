/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180024560
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180023ED0 (-QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18004E040 (-QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800AC0D0 (-QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180024844 (--1-$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z @ 0x18002486C (--$com_query@UIServiceProvider@@AEAV-$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wi.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180025948 (-CopyTo@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$?8UIUnknown@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnknown@@@01@$$T@Z @ 0x1800261AC (--$-8UIUnknown@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIUnknown@@@01@$$T@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x180099548 (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100C48 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEAUIUnknown@@XZ @ 0x18010D718 (-Get@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEAUIUnknown@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v8; // r14
  RTL_SRWLOCK *v9; // rsi
  _QWORD *Ptr; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // rsi
  int (*v17)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v18)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  HRESULT Service; // edi
  const char *v20; // r9
  __int64 v21; // rax
  GUID *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(CImmersiveShellComponentWithSite *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  IUnknown *v26; // rax
  int v27; // [rsp+20h] [rbp-58h]
  GUID v28; // [rsp+30h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v30; // [rsp+80h] [rbp+8h] BYREF
  GUID *guidService; // [rsp+88h] [rbp+10h] BYREF
  __int64 v32; // [rsp+98h] [rbp+20h] BYREF

  guidService = a2;
  v8 = 0LL;
  *a4 = 0LL;
  v9 = this + 5;
  AcquireSRWLockShared(this + 5);
  Ptr = this[3].Ptr;
  v11 = this[2].Ptr;
  v28 = *a2;
  if ( v11 == Ptr )
    goto LABEL_7;
  do
  {
    v12 = *v11 - *(_QWORD *)&v28.Data1;
    if ( *v11 == *(_QWORD *)&v28.Data1 )
      v12 = v11[1] - *(_QWORD *)v28.Data4;
    if ( !v12 )
      break;
    v11 += 5;
  }
  while ( v11 != Ptr );
  if ( v11 == Ptr )
  {
LABEL_7:
    if ( v9 )
      ReleaseSRWLockShared(v9);
    return 2147500033LL;
  }
  try
  {
    v14 = v11[3];
    v30 = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    ++*((_DWORD *)v11 + 8);
    if ( v9 )
      ReleaseSRWLockShared(v9);
    v15 = wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(&v32, &v30);
    v16 = *(_QWORD *)v15;
    v17 = *(int (**)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(**(_QWORD **)v15 + 24LL);
    if ( v17 == CImmersiveShellComponent::QueryService )
    {
      v18 = *(__int64 (__fastcall **)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)(v16 - 8) + 72LL);
      if ( v18 == CImmersiveShellComponent::v_QueryService )
      {
        *a4 = 0LL;
      }
      else
      {
        Service = v18((CImmersiveShellComponent *)(v16 - 8), guidService, a3, a4);
        if ( Service >= 0 )
        {
LABEL_18:
          if ( v32 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          if ( (unsigned int)(Service + 2147467263) > 1 )
          {
            if ( Service < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x4A,
                (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                (const char *)(unsigned int)Service,
                v27);
            if ( v14 )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            return 0LL;
          }
          else
          {
            wil::com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Core::ICoreWindowSite,wil::err_returncode_policy>(&v30);
            return (unsigned int)Service;
          }
        }
      }
      v21 = 0LL;
      v22 = guidService;
      while ( 1 )
      {
        if ( v8 >= *(_QWORD *)(v16 + 24) )
        {
          v25 = *(__int64 (__fastcall **)(CImmersiveShellComponentWithSite *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)(v16 - 8) + 96LL);
          if ( v25 == CImmersiveShellComponentWithSite::v_DelegatingQueryService )
          {
            v26 = (IUnknown *)Microsoft::WRL::ComPtr<IUnknown>::Get(v16 - 16);
            Service = IUnknown_QueryService(v26, v22, a3, a4);
          }
          else
          {
            Service = v25((CImmersiveShellComponentWithSite *)(v16 - 8), guidService, a3, a4);
          }
          goto LABEL_18;
        }
        v23 = *(_QWORD *)(v16 + 16);
        v24 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)(v21 + v23);
        if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)(v21 + v23) )
          v24 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(v21 + v23 + 8);
        if ( !v24 )
          break;
        ++v8;
        v21 += 32LL;
      }
      guidService = *(GUID **)(32 * v8 + v23 + 16);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&guidService);
      if ( (unsigned __int8)Microsoft::WRL::operator==<IUnknown>(&guidService, 0LL) )
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(&guidService, v16 - 8);
      Service = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&guidService, a3, a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&guidService);
      goto LABEL_18;
    }
    Service = ((__int64 (__fastcall *)(__int64, struct _GUID *, const struct _GUID *, void **))v17)(v16, a2, a3, a4);
    goto LABEL_18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4D,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v20);
  }
  return result;
}
