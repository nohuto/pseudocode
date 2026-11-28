/*
 * XREFs of ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x180590510
 * Callers:
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804BF2BC (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x18005DF68 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800AD1FC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800AD258 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x180131C8C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z @ 0x18019B958 (-_ReadSizeFromPropBag@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x180227DB4 (-GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ.c)
 */

__int64 __fastcall CDUISizerElement::ResizeByDelta(CDUISizerElement *this, int a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  HRESULT v7; // eax
  unsigned int v8; // esi
  int v9; // ecx
  int v10; // edx
  INT v11; // eax
  HRESULT v12; // eax
  unsigned int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  INT value; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 38) )
  {
    v4 = -2147418113;
    v5 = 748LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\lib\\dui\\duisizer.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  value = 0;
  v7 = CDUISizerElement::_ReadSizeFromPropBag(this, &value);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
      a2 = -a2;
    if ( CDUISizerElement::GetDownOrRightGrowsTarget(this) )
      v9 = a2 + value;
    else
      v9 = value - a2;
    v10 = 0;
    if ( v9 >= 0 )
      v10 = v9;
    v11 = CDUISizerElement::_ComputeBoundedSize(this, v10);
    v12 = CDUISizerElement::_WriteSizeToPropBag(this, v11);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *((_DWORD *)this + 68) = 0;
      *((_DWORD *)this + 71) = 1;
      v4 = CDUISizerElement::SaveToStream(this);
      if ( v4 < 0 )
      {
        v5 = 771LL;
        goto LABEL_3;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FE,
        (int)"shell\\lib\\dui\\duisizer.cpp",
        (const char *)(unsigned int)v12);
      return v13;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F0,
      (int)"shell\\lib\\dui\\duisizer.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
}
