/*
 * XREFs of ?AddNewComposeTopContent@CDesktopTree@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?CollectAdditionalDirtyRects@CWindowNode@@UEAAJPEBVCVisualTree@@PEAVCTreeDirty@@AEBVCMILMatrix@@PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$make_unique@VCComposeTop@@$$V$0A@@std@@YA?AV?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@0@XZ
 *     ??1?$unique_ptr@VCComposeTop@@U?$default_delete@VCComposeTop@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCComposeTop@@@std@@QEBAXPEAVCComposeTop@@@Z
 *     ?AddNewContent@CComposeTop@@QEAAJPEAVIBitmapResource@@AEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDesktopTree::AddNewComposeTopContent(
        CDesktopTree *this,
        struct IBitmapResource *a2,
        const struct CShape *a3,
        const struct CMILMatrix *a4)
{
  CComposeTop *v6; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  CComposeTop *v11; // rdx
  unsigned int v12; // ebx
  signed __int32 v13; // eax
  CComposeTop *v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = (CComposeTop *)*((_QWORD *)this + 556);
  if ( v6 )
  {
    goto LABEL_6;
  }
  v9 = std::make_unique<CComposeTop,,0>(&v15);
  v10 = *v9;
  *v9 = 0LL;
  v11 = (CComposeTop *)*((_QWORD *)this + 556);
  *((_QWORD *)this + 556) = v10;
  if ( v11 )
  {
    std::default_delete<CComposeTop>::operator()(v10, v11);
  }
  std::unique_ptr<CComposeTop>::~unique_ptr<CComposeTop>(&v15);
  v6 = (CComposeTop *)*((_QWORD *)this + 556);
  if ( v6 )
  {
LABEL_6:
    v13 = CComposeTop::AddNewContent(v6, a2, a3, a4);
    v12 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x4Au, 0LL);
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x45u, 0LL);
  }
  return v12;
}
