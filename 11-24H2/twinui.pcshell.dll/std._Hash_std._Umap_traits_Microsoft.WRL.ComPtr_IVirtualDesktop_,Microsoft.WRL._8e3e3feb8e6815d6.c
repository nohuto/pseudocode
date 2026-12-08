/*
 * XREFs of ??$find@X@?$_Hash@V?$_Umap_traits@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@V?$_Uhash_compare@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@U?$hash@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@std@@U?$equal_to@V?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@5@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@V?$ComPtr@UIVirtualDesktop@Multitasking@ComposableShell@Internal@Windows@@@23@@std@@@std@@@std@@@1@AEBV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?GetWinRTDesktopForInternalDesktopInternal@VirtualDesktopCollection@@AEAAJPEAUIVirtualDesktop@@PEAPEAU2Multitasking@ComposableShell@Internal@Windows@@@Z
 *     ?VirtualDesktopDestroyed@VirtualDesktopCollection@@UEAAJPEAUIVirtualDesktop@@0@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UIVirtualDesktop2@@UIVirtualDesktop@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIVirtualDesktopPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::WRL::ComPtr<IVirtualDesktop>,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>,std::_Uhash_compare<Microsoft::WRL::ComPtr<IVirtualDesktop>,std::hash<Microsoft::WRL::ComPtr<IVirtualDesktop>>,std::equal_to<Microsoft::WRL::ComPtr<IVirtualDesktop>>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<IVirtualDesktop> const,Microsoft::WRL::ComPtr<Windows::Internal::ComposableShell::Multitasking::IVirtualDesktop>>>,0>>::find<void>(
        _QWORD *a1,
        _QWORD *a2,
        struct IUnknown **a3)
{
  struct IUnknown *v6; // rbx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rdi
  int Interface; // eax
  __int64 v9; // rbx
  unsigned __int64 j; // rcx
  __int64 v11; // rcx
  unsigned __int64 k; // rcx
  __int64 v13; // rcx
  unsigned __int64 i; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IUnknown *v21; // [rsp+50h] [rbp+30h] BYREF
  struct IUnknown *v22; // [rsp+58h] [rbp+38h]

  v6 = *a3;
  v21 = 0LL;
  if ( v6 )
  {
    QueryInterface = v6->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v21);
    if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                    v6,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (__int64 *)&v21);
    }
    else if ( (char *)QueryInterface == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktop2,IVirtualDesktop,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IVirtualDesktopPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)v6,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (__int64 *)&v21);
    }
    else
    {
      Interface = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))QueryInterface)(
                    v6,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    &v21);
    }
    if ( Interface >= 0 )
    {
      v13 = (__int64)v21;
      v22 = v21;
      v9 = 0xCBF29CE484222325uLL;
      for ( i = 0LL; i < 8; ++i )
      {
        v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v22 + i) ^ (unsigned __int64)v9);
      }
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 16LL))(v13, 0x100000001B3LL);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        23LL,
        (__int64)"desktop\\internal\\shell\\inc\\private\\WrlStlInterop.h",
        (const char *)(unsigned int)Interface);
      v22 = *a3;
      v9 = 0xCBF29CE484222325uLL;
      for ( j = 0LL; j < 8; ++j )
      {
        v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v22 + j) ^ (unsigned __int64)v9);
      }
      v11 = (__int64)v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 16LL))(v11, 0x100000001B3LL);
      }
    }
  }
  else
  {
    v9 = 0xCBF29CE484222325uLL;
    for ( k = 0LL; k < 8; ++k )
    {
      v9 = 0x100000001B3LL * (*((unsigned __int8 *)&v21 + k) ^ (unsigned __int64)v9);
    }
  }
  v15 = 2 * (v9 & a1[6]);
  v16 = a1[3];
  v17 = *(_QWORD *)(v16 + 16 * (v9 & a1[6]) + 8);
  if ( v17 == a1[1] )
  {
LABEL_24:
    v17 = 0LL;
  }
  else
  {
    v18 = *(_QWORD *)(v16 + 8 * v15);
    while ( (*a3 || *(_QWORD *)(v17 + 16)) && !(unsigned int)SHIsSameObject(*a3, *(struct IUnknown **)(v17 + 16)) )
    {
      if ( v17 == v18 )
      {
        goto LABEL_24;
      }
      v17 = *(_QWORD *)(v17 + 8);
    }
  }
  if ( !v17 )
  {
    v17 = a1[1];
  }
  *a2 = v17;
  return a2;
}
