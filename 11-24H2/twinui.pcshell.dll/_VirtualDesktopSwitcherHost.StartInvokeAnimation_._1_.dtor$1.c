/*
 * XREFs of _VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall VirtualDesktopSwitcherHost::StartInvokeAnimation_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 192) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 192) &= ~2u;
    __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 200));
  }
}
