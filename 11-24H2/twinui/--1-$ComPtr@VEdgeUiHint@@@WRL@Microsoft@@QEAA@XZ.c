/*
 * XREFs of ??1?$ComPtr@VEdgeUiHint@@@WRL@Microsoft@@QEAA@XZ @ 0x18004D2F0
 * Callers:
 *     _Microsoft::WRL::Details::Make_EdgeUiHint_enum_EDGEUI_INDEX_&__::_1_::dtor$0 @ 0x1803B727F (_Microsoft--WRL--Details--Make_EdgeUiHint_enum_EDGEUI_INDEX_-__--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiHint@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18004D4E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18004D4E0.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<EdgeUiHint>::~ComPtr<EdgeUiHint>(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiHint>::Release(result);
  }
  return result;
}
