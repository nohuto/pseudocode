/*
 * XREFs of _VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 192) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 192) &= ~1u;
    __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 208));
  }
}
