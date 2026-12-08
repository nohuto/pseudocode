/*
 * XREFs of ?Swap@?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAAXAEAV12@@Z
 * Callers:
 *     ??0?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAA@$$QEAV01@@Z
 *     ??4?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAAAEAV01@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??4?$Agile@PE$AAUISwitchItemContextMenuMetadata@Switcher@Experiences@ComposableShell@WindowsInternal@@$00@Platform@@QEAAAEAV01@V01@@Z
 * Callees:
 *     ??4?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?__abi_winrt_ptr_assign@@YAPEAXPEAPEAXPE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_ctor@@YAPEAXQE$ADVObject@Platform@@@Z
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Platform::Agile<WindowsInternal::ComposableShell::Experiences::Switcher::ISwitchItemContextMenuMetadata __gc *,1>::Swap(
        __int64 a1,
        __int64 a2)
{
  CWin32ApplicationView *v4; // rbx
  __int64 *v5; // rcx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (CWin32ApplicationView *)__abi_winrt_ptr_ctor(*(struct IUnknown **)a1);
  __abi_winrt_ptr_assign((_QWORD *)a1, *(_QWORD *)a2);
  __abi_winrt_ptr_assign((_QWORD *)a2, (__int64)v4);
  __abi_winrt_ptr_dtor(v4);
  v5 = (__int64 *)(a1 + 8);
  v8[0] = 0LL;
  if ( v8 != (__int64 *)(a1 + 8) )
  {
    v8[0] = *v5;
    *v5 = 0LL;
  }
  Microsoft::WRL::ComPtr<IClassicWindow>::operator=(v5, (char *)(a2 + 8));
  Microsoft::WRL::ComPtr<IClassicWindow>::operator=((__int64 *)(a2 + 8), (char *)v8);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v8);
  v6 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 16) = v6;
  LODWORD(v6) = *(_DWORD *)(a1 + 24);
  result = *(unsigned int *)(a2 + 24);
  *(_DWORD *)(a1 + 24) = result;
  *(_DWORD *)(a2 + 24) = v6;
  return result;
}
