/*
 * XREFs of _lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1d6a067dbe26ab9e29e40b777c6860e1___::Run
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddWin32ApplicationView@CApplicationViewManager@@UEAAJPEAUIClassicWindowExternal@@PEAPEAUIApplicationView@@@Z
 *     ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIClassicWindowExternal@@UIClassicWindowContainer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z
 *     ?TryGetViewPropertySetFromHintsForWin32@Win32ApplicationViewHelpers@@YA?AV?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@PEAUIWin32ApplicationView@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_9cd1b560a470dbb5c6e1d5da28bd3866_::operator()(CClassicWindow **a1, RTL_SRWLOCK *a2)
{
  _QWORD *v4; // rax
  CClassicWindow *v5; // r15
  struct IClassicWindowExternal *v6; // rbx
  char *v7; // rax
  char *v8; // rdi
  _QWORD *v9; // rbx
  void (*v10)(void); // rax
  __int64 (__fastcall *v11)(RTL_SRWLOCK *, struct IClassicWindowExternal *, struct IApplicationView **); // rdi
  int v12; // eax
  CClassicWindow *v13; // rcx
  void (__fastcall *v14)(CClassicWindow *, struct IApplicationView *); // rax
  __int64 (__fastcall *v15)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  void *v16; // rcx
  CWin32ApplicationView *v17; // rcx
  void (__fastcall *v18)(RTL_SRWLOCK *, _QWORD); // rbx
  _QWORD *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-10h] BYREF
  CWin32ApplicationView *v21; // [rsp+60h] [rbp+30h] BYREF
  void *v22; // [rsp+70h] [rbp+40h] BYREF
  char *v23; // [rsp+78h] [rbp+48h]

  v4 = (_QWORD *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)*a1 + 232LL))(*a1);
  v5 = *a1;
  if ( *v4 )
  {
    v18 = (void (__fastcall *)(RTL_SRWLOCK *, _QWORD))*((_QWORD *)a2->Ptr + 16);
    v19 = (_QWORD *)(*(__int64 (__fastcall **)(CClassicWindow *))(*(_QWORD *)v5 + 232LL))(*a1);
    v18(a2, *v19);
  }
  else
  {
    v6 = 0LL;
    v23 = 0LL;
    v7 = (char *)operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = v7;
    if ( v7 )
    {
      v9 = v7 + 16;
      Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v7 + 16));
      *((_DWORD *)v8 + 13) = 1;
      *(_QWORD *)v8 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::`vftable';
      *((_QWORD *)v8 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::`vftable'{for `IClassicWindowContainer'};
      *v9 = &CClassicWindowExternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
      {
        v10 = *(void (**)(void))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL);
        if ( (char *)v10 == (char *)Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount )
        {
          Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount();
        }
        else
        {
          v10();
        }
      }
      *(_QWORD *)v8 = &CClassicWindowExternal::`vftable';
      *((_QWORD *)v8 + 1) = &CClassicWindowExternal::`vftable'{for `IClassicWindowContainer'};
      *v9 = &CClassicWindowExternal::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      *((_QWORD *)v8 + 7) = v5;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)v8 + 7);
      v6 = (struct IClassicWindowExternal *)v8;
      v23 = v8;
    }
    if ( v6 )
    {
      v21 = 0LL;
      v11 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IClassicWindowExternal *, struct IApplicationView **))*((_QWORD *)a2->Ptr + 14);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
      if ( v11 == CApplicationViewManager::AddWin32ApplicationView )
      {
        v12 = CApplicationViewManager::AddWin32ApplicationView(a2, v6, &v21);
      }
      else
      {
        v12 = v11(a2, v6, &v21);
      }
      if ( v12 >= 0 )
      {
        v13 = *a1;
        v14 = *(void (__fastcall **)(CClassicWindow *, struct IApplicationView *))(*(_QWORD *)*a1 + 224LL);
        if ( v14 == CClassicWindow::SetApplicationView )
        {
          CClassicWindow::SetApplicationView(v13, v21);
        }
        else
        {
          v14(v13, v21);
        }
      }
      if ( ((_BYTE)a1[1] & 1) == 0 )
      {
        v22 = 0LL;
        v15 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v21;
        if ( v15 == CWin32ApplicationView::QueryInterface )
        {
          CWin32ApplicationView::QueryInterface(v21, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v22);
        }
        else
        {
          v15(v21, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v22);
        }
        v16 = v22;
        if ( v22 )
        {
          Win32ApplicationViewHelpers::TryGetViewPropertySetFromHintsForWin32(&v20, (CWin32ApplicationView *)v22);
          if ( v20 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          v16 = v22;
        }
        if ( v16 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(CWin32ApplicationView *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
    if ( v6 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IClassicWindowExternal,IClassicWindowContainer,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v6);
    }
  }
}
