/*
 * XREFs of _Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX_&__::_1_::dtor$0 @ 0x1803B6A7F
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ @ 0x18004D300 (--1-$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX____::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(*(__int64 **)(a2 + 80));
  }
  return result;
}
