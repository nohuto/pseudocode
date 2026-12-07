/*
 * XREFs of ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?_GetMarginsVisibleOutside@CTopLevelWindow@@AEBAXPEAU_MARGINS@@@Z
 *     ?_GetRightFrameThickness@CTopLevelWindow@@AEAAHXZ
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ScaleForDpi@CWindowData@@QEBAII@Z
 *     ?SetHeight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?SetInsetFromParentBottom@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentRight@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdatePinnedParts@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateNCAreaPositionsAndSizes(CTopLevelWindow *this)
{
  CTopLevelWindow *v2; // rcx
  bool HasThinRenderedBorder; // al
  int v4; // edx
  int v5; // r8d
  int v6; // esi
  int v7; // ecx
  int v8; // ecx
  bool v9; // zf
  int v10; // esi
  int v11; // r14d
  signed __int32 updated; // eax
  unsigned __int32 v13; // edi
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  signed __int32 v16; // eax
  int cyTopHeight; // edi
  CVisual *v18; // rcx
  signed __int32 v19; // eax
  struct _MARGINS *v21; // rcx
  CWindowData *v22; // rcx
  LONG MetricsForCaptionBar; // r14d
  LONG v24; // eax
  __int64 v25; // r14
  struct _MARGINS v26; // [rsp+30h] [rbp-10h] BYREF
  int v27; // [rsp+70h] [rbp+30h] BYREF
  int v28; // [rsp+78h] [rbp+38h] BYREF
  int v29; // [rsp+80h] [rbp+40h] BYREF

  if ( *((_QWORD *)this + 60) )
  {
    CVisual::SetInsetFromParentLeft(*((CVisual **)this + 69), *((_DWORD *)this + 147));
    CVisual::SetInsetFromParentTop(*((CVisual **)this + 69), *((_DWORD *)this + 149));
    CVisual::SetInsetFromParentRight(*((CVisual **)this + 69), *((_DWORD *)this + 148));
    CVisual::SetInsetFromParentBottom(*((CVisual **)this + 69), *((_DWORD *)this + 150));
    v21 = (struct _MARGINS *)*((_QWORD *)this + 37);
    if ( v21 )
    {
      CVisual::SetInsetFromParent(v21, (const struct _MARGINS *)(*((_QWORD *)this + 69) + 80LL));
    }
  }
  CTopLevelWindow::_GetRightFrameThickness(this);
  v26 = 0LL;
  CTopLevelWindow::_GetMarginsVisibleOutside(v2, &v26);
  HasThinRenderedBorder = CTopLevelWindow::HasThinRenderedBorder(*((_DWORD *)this + 146));
  v6 = *((_DWORD *)this + 147);
  v7 = v5 + 1;
  if ( !HasThinRenderedBorder )
  {
    v7 = v5;
  }
  v8 = v7 - 1;
  if ( v8 <= v4 )
  {
    v8 = v4;
  }
  v9 = (*((_BYTE *)this + 200) & 4) == 0;
  v28 = v8;
  if ( v9 )
  {
    v10 = 2 * v6 - v26.cxLeftWidth;
  }
  else
  {
    v10 = v6 + 2;
  }
  v27 = 0;
  v29 = 0;
  CTopLevelWindow::GetButtonHeightAndOffset(this, &v27, &v29);
  v11 = v29;
  updated = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 3, v27, v29, &v28);
  v13 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0xD0Bu, 0LL);
  }
  else
  {
    v14 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 2, v27, v11, &v28);
    v13 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xD0Cu, 0LL);
    }
    else
    {
      v15 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 1, v27, v11, &v28);
      v13 = v15;
      if ( v15 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0xD0Du, 0LL);
      }
      else
      {
        v16 = CTopLevelWindow::UpdateNCAreaButton((__int64)this, 0, v27, v11, &v28);
        v13 = v16;
        if ( v16 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v16, 0xD0Eu, 0LL);
        }
        else
        {
          cyTopHeight = v26.cyTopHeight;
          if ( *((_QWORD *)this + 67) )
          {
            v22 = (CWindowData *)*((_QWORD *)this + 89);
            if ( *((_QWORD *)v22 + 19) || (*((_DWORD *)this + 146) & 0x10000) == 0 )
            {
              MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(v22, 49);
              v24 = CWindowData::GetMetricsForCaptionBar(*((CWindowData **)this + 89), 50);
            }
            else
            {
              v24 = 0;
              MetricsForCaptionBar = 0;
            }
            CVisual::SetSize(*((CVisual **)this + 67), MetricsForCaptionBar, v24);
            CVisual::SetInsetFromParentTop(
              *((CVisual **)this + 67),
              cyTopHeight + (*((_DWORD *)this + 149) - *(_DWORD *)(*((_QWORD *)this + 67) + 76LL) - cyTopHeight) / 2);
            CVisual::SetInsetFromParentLeft(*((CVisual **)this + 67), v10);
            v25 = *((_QWORD *)this + 67);
            if ( *(int *)(v25 + 72) > 0 )
            {
              v10 += *(_DWORD *)(v25 + 72) + CWindowData::ScaleForDpi(*((CWindowData **)this + 89));
            }
          }
          v18 = (CVisual *)*((_QWORD *)this + 65);
          if ( v18 )
          {
            CVisual::SetInsetFromParentTop(v18, cyTopHeight);
            CVisual::SetInsetFromParentLeft(*((CVisual **)this + 65), v10);
            CVisual::SetInsetFromParentRight(*((CVisual **)this + 65), v28);
            CVisual::SetHeight(*((CVisual **)this + 65), *((_DWORD *)this + 149) - cyTopHeight);
          }
          v19 = CTopLevelWindow::UpdatePinnedParts(this);
          v13 = v19;
          if ( v19 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xD36u, 0LL);
          }
        }
      }
    }
  }
  return v13;
}
