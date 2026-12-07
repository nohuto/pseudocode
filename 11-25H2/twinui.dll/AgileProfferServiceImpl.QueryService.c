/*
 * XREFs of ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?QueryConnectedObjects@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveProxyMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     ??$?8UIUnknown@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIUnknown@@@01@$$T@Z
 *     ??$com_query@UIServiceProvider@@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@wil@@@wil@@YA?AV?$com_ptr_t@UIServiceProvider@@Uerr_exception_policy@wil@@@0@AEAV?$com_ptr_t@UIAgileReference@@Uerr_exception_policy@wil@@@0@@Z
 *     ??1?$com_ptr_t@UICoreWindowSite@Core@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?Get@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAPEAUIUnknown@@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::QueryService(
        RTL_SRWLOCK *this,
        struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v8; // r14
  RTL_SRWLOCK *v9; // rsi
  _QWORD *Ptr; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  __int64 result; // rax
  __int64 v14; // rbx
  _QWORD *v15; // rax
  __int64 v16; // rsi
  int (*v17)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  __int64 (__fastcall *v18)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax
  int Service; // edi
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
  {
    goto LABEL_7;
  }
  do
  {
    v12 = *v11 - *(_QWORD *)&v28.Data1;
    if ( *v11 == *(_QWORD *)&v28.Data1 )
    {
      v12 = v11[1] - *(_QWORD *)v28.Data4;
    }
    if ( !v12 )
    {
      break;
    }
    v11 += 5;
  }
  while ( v11 != Ptr );
  if ( v11 == Ptr )
  {
LABEL_7:
    if ( v9 )
    {
      ReleaseSRWLockShared(v9);
    }
    return 2147500033LL;
  }
  try
  {
    v14 = v11[3];
    v30 = v14;
    if ( v14 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    }
    ++*((_DWORD *)v11 + 8);
    if ( v9 )
    {
      ReleaseSRWLockShared(v9);
    }
    v15 = wil::com_query<IServiceProvider,wil::com_ptr_t<IAgileReference,wil::err_exception_policy> &>(&v32, &v30);
    v16 = *v15;
    v17 = *(int (**)(CImmersiveShellComponent *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v15 + 24LL);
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
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
          }
          if ( (unsigned int)(Service + 2147467263) > 1 )
          {
            if ( Service < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                74LL,
                (__int64)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                (const char *)(unsigned int)Service,
                v27);
            }
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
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
        {
          v24 = *(_QWORD *)guidService->Data4 - *(_QWORD *)(v21 + v23 + 8);
        }
        if ( !v24 )
        {
          break;
        }
        ++v8;
        v21 += 32LL;
      }
      guidService = *(GUID **)(32 * v8 + v23 + 16);
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&guidService);
      if ( Microsoft::WRL::operator==<IUnknown>(&guidService, 0LL) )
      {
        Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=((__int64 *)&guidService, v16 - 8);
      }
      Service = Microsoft::WRL::ComPtr<IUnknown>::CopyTo((CInputHostLayout **)&guidService, a3, (__int64 *)a4);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&guidService);
      goto LABEL_18;
    }
    Service = ((__int64 (__fastcall *)(__int64, struct _GUID *, struct _GUID *, void **))v17)(v16, a2, a3, a4);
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
