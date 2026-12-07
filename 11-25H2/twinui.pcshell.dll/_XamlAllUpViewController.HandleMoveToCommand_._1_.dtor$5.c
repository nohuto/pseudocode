/*
 * XREFs of _XamlAllUpViewController::HandleMoveToCommand_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ?__abi_winrt_ptr_dtor@@YAXQE$ADVObject@Platform@@@Z
 */

void __fastcall XamlAllUpViewController::HandleMoveToCommand_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    __abi_winrt_ptr_dtor(*(CWin32ApplicationView **)(a2 + 56));
  }
}
