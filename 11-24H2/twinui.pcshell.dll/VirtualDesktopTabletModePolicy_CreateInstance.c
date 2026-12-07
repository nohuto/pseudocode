/*
 * XREFs of ?VirtualDesktopTabletModePolicy_CreateInstance@@YAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopVisibilityPolicy@@PEAUIVirtualDesktopLock@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIVirtualDesktopTabletModePolicy@@UIVirtualDesktopTabletModePolicyService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIVirtualDesktopTabletModePolicy@@UIVirtualDesktopTabletModePolicyService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0VirtualDesktopTabletModePolicy@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?InternalRelease@?$ComPtr@VCPrivilegedForegroundOperations@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPrivilegedForegroundOperations@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDesktopTabletModePolicy_CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void **a7)
{
  void **v11; // rdi
  VirtualDesktopTabletModePolicy *v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  volatile int *v15; // rdx
  volatile int *v16; // rcx
  VirtualDesktopTabletModePolicy *v18; // rbx
  volatile int *v19; // rdx
  volatile int *v20; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  v11 = a7;
  *a7 = 0LL;
  a7 = 0LL;
  Microsoft::WRL::ComPtr<CPrivilegedForegroundOperations>::InternalRelease((volatile int **)&a7);
  a7 = 0LL;
  v12 = (VirtualDesktopTabletModePolicy *)operator new(104LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v12 )
  {
    v18 = VirtualDesktopTabletModePolicy::VirtualDesktopTabletModePolicy(v12);
    *((_DWORD *)v18 + 24) = a1;
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v18 + 6, a2);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v18 + 7, a3);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v18 + 8, a4);
    Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=((__int64 *)v18 + 9, a5);
    if ( v18 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((VirtualDesktopTabletModePolicy *)((char *)v18 + 44), v19);
      a7 = (void **)v18;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedForegroundOperations,Microsoft::WRL::FtmBase>::Release(
        (__int64)v18,
        v20);
      v18 = (VirtualDesktopTabletModePolicy *)a7;
    }
    else
    {
      a7 = 0LL;
    }
    v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopTabletModePolicy,IVirtualDesktopTabletModePolicyService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>>(
            (__int64)v18,
            (__int64)&GUID_1a147df6_551e_4e5a_b227_8a9ad37f7f78,
            v11);
    if ( v13 >= 0 )
    {
      goto LABEL_4;
    }
    v14 = 160LL;
  }
  else
  {
    v13 = -2147024882;
    v14 = 159LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktoptabletmodepolicy.cpp",
    (const char *)(unsigned int)v13);
LABEL_4:
  v16 = (volatile int *)a7;
  if ( a7 )
  {
    a7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPrivilegedForegroundOperations,Microsoft::WRL::FtmBase>::Release(
      (__int64)v16,
      v15);
  }
  return (unsigned int)v13;
}
