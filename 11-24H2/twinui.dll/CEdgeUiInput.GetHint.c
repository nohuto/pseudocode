/*
 * XREFs of ?GetHint@CEdgeUiInput@@UEAAJPEAPEAUIEdgeUiHint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CEdgeUiInput::GetHint(CEdgeUiInput *this, struct IEdgeUiHint **a2)
{
  struct IEdgeUiHint **v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = (struct IEdgeUiHint **)((char *)this + 96);
  if ( *((_QWORD *)this + 12) )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 12);
    *a2 = *v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      768LL,
      (__int64)"shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
}
