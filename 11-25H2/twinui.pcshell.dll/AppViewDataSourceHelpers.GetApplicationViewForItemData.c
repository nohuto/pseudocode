/*
 * XREFs of ?GetApplicationViewForItemData@AppViewDataSourceHelpers@@YAJPEAUIInspectable@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetWindowInformation@SwitcherCommandingBridge@@AEAA?AUValueSet@Collections@Foundation@Windows@winrt@@XZ
 *     ?SortItems@AppViewSwitchItemZOrderSort@@UEAAJPEAU?$IVectorView@PEAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Collections@Foundation@Windows@@PEAPEAU2345@@Z
 *     ?TryGetApplicationViewForItem@AppViewDataSourceHelpers@@YA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 *     _lambda_fc64a3f3d8daf8e52ddcd1dfd57850ac_::operator()
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryObject@ApplicationViewWrapper@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectProvider@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AppViewDataSourceHelpers::GetApplicationViewForItemData(
        __int64 (__fastcall ***this)(AppViewDataSourceHelpers *, GUID *, ApplicationViewWrapper **, void **),
        struct IInspectable *a2,
        struct _GUID *a3,
        void **a4)
{
  unsigned int v5; // ebx
  __int64 (__fastcall *v6)(AppViewDataSourceHelpers *, GUID *, ApplicationViewWrapper **, void **); // rax
  int v7; // eax
  int v8; // edi
  bool v9; // sf
  __int64 (__fastcall *v10)(ApplicationViewWrapper *, const struct _GUID *, struct _GUID *, void **); // rax
  int Object; // eax
  void (*v12)(void); // rax
  ApplicationViewWrapper *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = (ApplicationViewWrapper *)a2;
  v5 = 0;
  *(_QWORD *)&a3->Data1 = 0LL;
  if ( !this )
  {
    return 2147942487LL;
  }
  v14 = 0LL;
  v6 = **this;
  if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface )
  {
    v7 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::QueryInterface(
           (__int64)this,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v14);
  }
  else
  {
    v7 = v6((AppViewDataSourceHelpers *)this, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v14, a4);
  }
  v8 = v7;
  v9 = v7 < 0;
  if ( v7 >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(ApplicationViewWrapper *, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v14 + 24LL);
    if ( v10 == ApplicationViewWrapper::QueryObject )
    {
      Object = ApplicationViewWrapper::QueryObject(
                 v14,
                 &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                 &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                 (void **)a3);
    }
    else
    {
      Object = v10(
                 v14,
                 &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                 &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
                 (void **)a3);
    }
    v8 = Object;
    v12 = *(void (**)(void))(*(_QWORD *)v14 + 16LL);
    if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::Release )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IObjectProvider,Microsoft::WRL::FtmBase>::Release((__int64)v14);
    }
    else
    {
      v12();
    }
    v9 = v8 < 0;
  }
  if ( v9 )
  {
    return (unsigned int)v8;
  }
  return v5;
}
