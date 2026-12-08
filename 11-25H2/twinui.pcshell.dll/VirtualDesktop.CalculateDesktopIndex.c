/*
 * XREFs of ?CalculateDesktopIndex@VirtualDesktop@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktop@@QEAAJPEAUIVirtualDesktop@@PEAUIThumbnailDeviceSource@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@@Z
 *     ?UpdateDesktopIndex@VirtualDesktop@@AEAAJXZ
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIGameFocusEvents@@V?$ComPtr@UIGameFocusEvents@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@XZ
 *     ?begin@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?end@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIVirtualDesktop@@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall VirtualDesktop::CalculateDesktopIndex(VirtualDesktop *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, struct IObjectArray **); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  struct IObjectArray *v7; // rcx
  char v9; // r15
  __int64 v10; // rsi
  struct IUnknown *v11; // rbx
  IUnknownVtbl *lpVtbl; // rax
  int v13; // edi
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  RTL_SRWLOCK *v17; // [rsp+20h] [rbp-58h] BYREF
  struct tagRECT v18; // [rsp+28h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-40h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-38h] BYREF
  int v21; // [rsp+50h] [rbp-28h] BYREF
  __int64 v22[4]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]
  int v24; // [rsp+B0h] [rbp+38h] BYREF
  __int64 v25; // [rsp+B8h] [rbp+40h] BYREF
  struct IObjectArray *v26; // [rsp+C0h] [rbp+48h] BYREF
  struct IUnknown *v27; // [rsp+C8h] [rbp+50h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 280);
  AcquireSRWLockExclusive((PSRWLOCK)this + 35);
  v17 = v2;
  v26 = 0LL;
  v3 = *((_QWORD *)this + 15);
  v4 = *(__int64 (__fastcall **)(__int64, struct IObjectArray **))(*(_QWORD *)v3 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  v5 = v4(v3, &v26);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      312LL,
      (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)v5);
    v7 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v7->lpVtbl->Release)(v7);
    }
    if ( v2 )
    {
      ReleaseSRWLockExclusive(v2);
    }
    return v6;
  }
  v9 = 0;
  v10 = 0LL;
  details::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>::ObjectArrayAdapterImpl<IGameFocusEvents,Microsoft::WRL::ComPtr<IGameFocusEvents>>(
    &v18,
    v26);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::begin(
    (__int64)&v18,
    (__int64)&v19);
  details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::end(&v18, (__int64)&v21);
  while ( 1 )
  {
    if ( v19 == v21 && v20[1] == v22[1] )
    {
      goto LABEL_17;
    }
    details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::operator*(
      (__int64)&v19,
      (__int64 *)&v27);
    v24 = 0;
    v25 = 0LL;
    v11 = v27;
    lpVtbl = v27->lpVtbl;
    v25 = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
            v27,
            &GUID_a871910e_6cc0_4e65_8b9b_458ce9115e30,
            &v25);
    if ( v13 < 0 )
    {
      v15 = (unsigned int)v13;
      v16 = 320LL;
      goto LABEL_22;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 56LL))(v25, &v24);
    v13 = v14;
    if ( v14 < 0 )
    {
      v15 = (unsigned int)v14;
      v16 = 321LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"pcshell\\twinui\\virtualdesktopdatasource\\lib\\virtualdesktop.cpp",
        (const char *)v15);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18.left);
      goto LABEL_23;
    }
    if ( v24 )
    {
      goto LABEL_15;
    }
    if ( (unsigned int)SHIsSameObject(v11, *((struct IUnknown **)this + 14)) )
    {
      break;
    }
    ++v10;
LABEL_15:
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    ++v19;
    details::ObjectArrayAdapterImpl<IVirtualDesktop,Microsoft::WRL::ComPtr<IVirtualDesktop>>::Iterator::GetCurrentObject(&v19);
  }
  v9 = 1;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18.left);
  if ( v9 )
  {
    *((_QWORD *)this + 18) = v10;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
    return 0LL;
  }
  v13 = -2147319765;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v17);
  return (unsigned int)v13;
}
