/*
 * XREFs of ?SetTopInset@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@QEAAJM@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?SetInsets@CNineGridBrush@@QEAAXMMMM@Z
 *     ?SetProperty@?$CNineGridBrushGeneratedT@VCNineGridBrush@@VCBrush@@@@MEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?OnTopInsetChanged@CNineGridBrush@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CNineGridBrushGeneratedT<CNineGridBrush,CBrush>::SetTopInset(float *a1, float a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 != a1[27] )
  {
    if ( a2 < 0.0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3093LL,
        (__int64)"OnecoreUAP\\private\\Windows\\inc\\private\\compgen\\engine_resource_templates.h",
        (const char *)0x88980403LL);
      return 2291663875LL;
    }
    a1[27] = a2;
    CNineGridBrush::OnTopInsetChanged((CNineGridBrush *)a1);
  }
  return 0LL;
}
