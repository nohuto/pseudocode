/*
 * XREFs of ??0DesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@QE$AAA@XZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlGamingTaskViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?RuntimeClassInitialize@XamlSnapAssistViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?__getActivationFactoryByPCWSTR@__winRT@@YAJPEAXAEAVGuid@Platform@@PEAPEAX@Z
 *     ?get@ListViewModel@__ITaskViewTimelineViewModelPublicNonVirtuals@Switcher@Experiences@ComposableShell@WindowsInternal@@UE$AAAPE$AAVSwitchItemListViewModel@3456@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::Internal::Shell::Multitasking::Desktop::DesktopThumbnailDevice::DesktopThumbnailDevice(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void **a4)
{
  CWin32ApplicationView *v4; // rbx
  int ActivationFactoryByPCWSTR; // eax
  CWin32ApplicationView *v6; // rax
  CWin32ApplicationView *v7; // rsi
  CWin32ApplicationView *v8; // rdi
  __int64 v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+28h] [rbp-10h]
  int v13; // [rsp+2Ch] [rbp-Ch]
  CWin32ApplicationView *v14; // [rsp+60h] [rbp+28h] BYREF
  CWin32ApplicationView *v15; // [rsp+68h] [rbp+30h] BYREF
  CWin32ApplicationView *v16; // [rsp+70h] [rbp+38h]
  CWin32ApplicationView *v17; // [rsp+78h] [rbp+40h]

  v11 = 53LL;
  v4 = 0LL;
  v12 = 192;
  v13 = 1174405120;
  v14 = 0LL;
  ActivationFactoryByPCWSTR = __winRT::__getActivationFactoryByPCWSTR(
                                L"Windows.Internal.Shell.Multitasking.Desktop.DesktopThumbnailDevice",
                                (struct Platform::Guid *)&v11,
                                (void **)&v14,
                                a4);
  __abi_ThrowIfFailed(ActivationFactoryByPCWSTR);
  v6 = (CWin32ApplicationView *)WindowsInternal::ComposableShell::Experiences::Switcher::__ITaskViewTimelineViewModelPublicNonVirtuals::ListViewModel::get((__int64)v14);
  v7 = v6;
  v17 = v6;
  v15 = 0LL;
  if ( v6
    && !(**(unsigned int (__fastcall ***)(CWin32ApplicationView *, void *, CWin32ApplicationView **))v6)(
          v6,
          &_uuidof__AVDesktopThumbnailDevice_Desktop_Multitasking_Shell_Internal_Windows__,
          &v15) )
  {
    __abi_ThrowIfFailed(0);
    v4 = v15;
  }
  v16 = v4;
  v8 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor((__int64)v4);
  v16 = v8;
  __abi_winrt_ptr_dtor(v4);
  __abi_winrt_ptr_dtor(v7);
  v9 = __abi_winrt_ptr_ctor((__int64)v8);
  __abi_winrt_ptr_dtor(v8);
  __abi_winrt_ptr_dtor(v14);
  return v9;
}
