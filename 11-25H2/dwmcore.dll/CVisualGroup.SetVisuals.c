/*
 * XREFs of ?SetVisuals@CVisualGroup@@QEAAJV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@VCExcludeVisualReference@@U?$default_delete@VCExcludeVisualReference@@@std@@@std@@@0@@Z
 *     ?AppendVisuals@CVisualGroup@@QEAAJV?$span@PEAVCVisual@@$0?0@gsl@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVisualGroup::SetVisuals(CExcludeVisualReference ***a1, _OWORD *a2)
{
  CExcludeVisualReference **v4; // rcx
  CExcludeVisualReference **v5; // rdx
  int appended; // eax
  unsigned int v7; // ebx
  int v9[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a1[9];
  v5 = a1[10];
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<CExcludeVisualReference>>>(v4, v5);
    a1[10] = a1[9];
  }
  *(_OWORD *)v9 = *a2;
  appended = CVisualGroup::AppendVisuals(a1, v9);
  v7 = appended;
  if ( appended >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    12LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualgroup.cpp",
    (const char *)(unsigned int)appended);
  return v7;
}
