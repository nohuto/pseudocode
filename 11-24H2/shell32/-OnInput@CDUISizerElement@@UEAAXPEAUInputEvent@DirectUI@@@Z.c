/*
 * XREFs of ?OnInput@CDUISizerElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1800D0200
 * Callers:
 *     <none>
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800316F4 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180031D2C (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z @ 0x1800CFFF0 (-_ComputeBoundedSize@CDUISizerElement@@AEAAHH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800D0390 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ @ 0x1800D03CC (-GetSlidesUpAndDown@CDUISizerElement@@QEAA_NXZ.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x1800D0428 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?SaveToStream@CDUISizerElement@@QEAAJXZ @ 0x18013A83C (-SaveToStream@CDUISizerElement@@QEAAJXZ.c)
 *     ?GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ @ 0x18022B214 (-GetDownOrRightGrowsTarget@CDUISizerElement@@QEAA_NXZ.c)
 */

void __fastcall CDUISizerElement::OnInput(CDUISizerElement *this, struct DirectUI::InputEvent *a2)
{
  bool SlidesUpAndDown; // al
  DirectUI::Element *v5; // rcx
  int Height; // eax
  int v7; // ebp
  int v8; // ebx
  bool DownOrRightGrowsTarget; // al
  int v10; // ecx
  int v11; // ebx
  int v12; // edx
  int v13; // eax
  int v14; // [rsp+48h] [rbp+10h] BYREF
  HWND v15; // [rsp+50h] [rbp+18h] BYREF

  if ( !*((_DWORD *)a2 + 4) && *((_BYTE *)a2 + 40) == 1 )
  {
    if ( *((_DWORD *)a2 + 5) == 1 )
    {
      *((_DWORD *)this + 65) = 1;
    }
    else if ( *((_DWORD *)a2 + 5) == 2 )
    {
      *((_DWORD *)this + 65) = 0;
      *((_DWORD *)this + 68) = 0;
      CDUISizerElement::SaveToStream(this);
    }
    else if ( *((_DWORD *)a2 + 5) == 3 && *((_DWORD *)this + 65) )
    {
      SlidesUpAndDown = CDUISizerElement::GetSlidesUpAndDown(this);
      v5 = (DirectUI::Element *)*((_QWORD *)this + 38);
      if ( SlidesUpAndDown )
        Height = DirectUI::Element::GetHeight(v5);
      else
        Height = DirectUI::Element::GetWidth(v5);
      v7 = Height;
      if ( CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = *((_DWORD *)a2 + 13);
      else
        v8 = *((_DWORD *)a2 + 12);
      if ( DirectUI::Element::IsRTL(this) && !CDUISizerElement::GetSlidesUpAndDown(this) )
        v8 = -v8;
      DownOrRightGrowsTarget = CDUISizerElement::GetDownOrRightGrowsTarget(this);
      v15 = 0LL;
      v10 = v8 + v7;
      if ( !DownOrRightGrowsTarget )
        v10 = v7 - v8;
      v14 = v10;
      DUI_GetElementRootHWND(this, &v15);
      SHPhysicalToLogicalDPI(v15, &v14, 0LL);
      v11 = v14;
      v12 = v14;
      if ( v14 < 0 )
        v12 = 0;
      v13 = CDUISizerElement::_ComputeBoundedSize(this, v12);
      CDUISizerElement::_WriteSizeToPropBag(this, v13);
      if ( v11 < v7 )
        CDUISizerElement::_WriteMaxxedOutToPropBag(this, 0);
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
