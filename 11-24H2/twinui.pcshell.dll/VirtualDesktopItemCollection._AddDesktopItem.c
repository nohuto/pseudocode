/*
 * XREFs of ?_AddDesktopItem@VirtualDesktopItemCollection@@AEAAJPEAUIVirtualDesktop@@I_N@Z
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopItemCollection@@QEAAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z
 *     ?VirtualDesktopCreated@VirtualDesktopItemCollection@@UEAAJPEAUIVirtualDesktop@@@Z
 * Callees:
 *     ??4?$ObservableProperty@_N@@QEAAAEB_N$$QEA_N@Z
 *     ??4?$ObservableProperty@I@@QEAAAEBIAEBI@Z
 *     ?_AddItem@ObservableObjectArray@@IEAAJAEBV?$ComPtr@UIObservableItem@@@WRL@Microsoft@@W4ObservableArrayOperation@@@Z
 *     ?_SetTitle@VirtualDesktopItemCollection@@AEAAXPEAUIVirtualDesktopItem@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopItemCollection::_AddDesktopItem(
        RTL_SRWLOCK *this,
        struct IUnknown *a2,
        int a3,
        unsigned __int8 a4)
{
  int v4; // r15d
  PVOID Ptr; // rdi
  __int64 (__fastcall *v8)(PVOID, struct IUnknown *, GUID *, struct IVirtualDesktopItem **); // rbx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  VirtualDesktopItemCollection *v12; // rcx
  PVOID v13; // rdi
  __int64 (__fastcall *v14)(PVOID, struct IUnknown **); // rbx
  int v15; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  struct IVirtualDesktopItem *v20; // [rsp+30h] [rbp-10h] BYREF
  struct IUnknown *v21; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  struct IVirtualDesktopItem *v23; // [rsp+70h] [rbp+30h] BYREF
  int v24; // [rsp+80h] [rbp+40h] BYREF

  v24 = a3;
  v4 = a4;
  v20 = 0LL;
  Ptr = this[20].Ptr;
  v8 = *(__int64 (__fastcall **)(PVOID, struct IUnknown *, GUID *, struct IVirtualDesktopItem **))(*(_QWORD *)Ptr + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  v9 = v8(Ptr, a2, &GUID_8335a836_e567_41a4_8778_62f004524ceb, &v20);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v20 + 48LL))(v20);
    ObservableProperty<unsigned int>::operator=(v11, &v24);
    VirtualDesktopItemCollection::_SetTitle(v12, v20);
    v21 = 0LL;
    v13 = this[21].Ptr;
    v14 = *(__int64 (__fastcall **)(PVOID, struct IUnknown **))(*(_QWORD *)v13 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v15 = v14(v13, &v21);
    v10 = v15;
    if ( v15 >= 0 )
    {
      LOBYTE(v23) = (unsigned int)SHIsSameObject(v21, a2) != 0;
      v18 = (*(__int64 (__fastcall **)(struct IVirtualDesktopItem *))(*(_QWORD *)v20 + 56LL))(v20);
      ObservableProperty<bool>::operator=(v18, &v23);
      v23 = v20;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v10 = ObservableObjectArray::_AddItem(this, (__int64 *)&v23, (void *)(unsigned int)(2 * v4));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
      if ( v10 >= 0 )
      {
LABEL_8:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_9;
      }
      v16 = (unsigned int)v10;
      v17 = 88LL;
    }
    else
    {
      v16 = (unsigned int)v15;
      v17 = 85LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
      (const char *)v16);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    79LL,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopitemcollection.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v10;
}
