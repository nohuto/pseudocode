/*
 * XREFs of ?RedrawVisual@CButton@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CButton@@UEAAJXZ
 * Callees:
 *     ?ActivateTimeline@CButton@@AEAAJPEAPEAV?$CTimeline@M@@NMMW4InterpolationMode@@@Z
 *     ?AddAtlasImage@CAtlasedRectsVisual@@QEAAJPEAVCAtlasedImage@@@Z
 *     ?ComputeFadeValues@CButton@@AEAAXPEAM0@Z
 *     ?DeactivateTimeline@CButton@@AEAAXPEAPEAV?$CTimeline@M@@@Z
 *     ?DisconnectFromParent@CAtlasedImage@@QEAAXXZ
 *     ?DrawStateW@CButton@@AEAAXPEAVCAtlasButton@@W4ButtonStates@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetOpacity@CAtlasedImage@@QEAAXM@Z
 *     ?UpdateAtlasPositionAndSize@CButton@@AEAAXXZ
 *     ?UpdateCurrentGlyphOpacity@CButton@@AEAAX_N@Z
 */

__int64 __fastcall CButton::RedrawVisual(CButton *this)
{
  char v1; // al
  unsigned int *v2; // r14
  unsigned int v3; // r15d
  unsigned __int32 v4; // esi
  char v6; // di
  int v7; // eax
  CAtlasedRectsVisual *v8; // rbp
  CAtlasedRectsVisual **v9; // rcx
  char *v10; // r14
  __int64 v12; // r8
  __int64 v13; // r9
  signed __int32 v14; // eax
  signed __int32 v15; // eax
  float v16; // xmm5_4
  float v17; // [rsp+60h] [rbp+8h] BYREF
  float v18; // [rsp+68h] [rbp+10h] BYREF

  v1 = *((_BYTE *)this + 240);
  v2 = (unsigned int *)((char *)this + 328);
  v3 = *((_DWORD *)this + 82);
  v4 = 0;
  v6 = 1;
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
    {
      v7 = ((v1 & 4) != 0) + 1;
    }
    else
    {
      v7 = 0;
    }
  }
  else
  {
    v7 = 3;
  }
  *v2 = v7;
  CButton::UpdateCurrentGlyphOpacity(this, 0);
  CButton::DrawStateW((__int64)this, *((CAtlasedImage **)this + 31), *v2);
  if ( (v3 != 1 || *v2) && (*v2 != 1 || v3) )
  {
    v8 = (CAtlasedRectsVisual *)*((_QWORD *)this + 3);
    v6 = 0;
  }
  else
  {
    v8 = this;
  }
  v9 = (CAtlasedRectsVisual **)*((_QWORD *)this + 31);
  if ( v8 != v9[10] )
  {
    CAtlasedImage::DisconnectFromParent(v9);
    v14 = CAtlasedRectsVisual::AddAtlasImage(v8, *((struct CAtlasedImage **)this + 31), v12, v13);
    v4 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x146u, 0LL);
      return v4;
    }
    CButton::UpdateAtlasPositionAndSize(this);
  }
  v10 = (char *)this + 344;
  if ( v6 )
  {
    if ( !*(_QWORD *)v10 || *(_BYTE *)(*(_QWORD *)v10 + 72LL) )
    {
      *((_DWORD *)this + 84) = *((_DWORD *)this + 88);
    }
    else
    {
      v17 = 0.0;
      v18 = 0.0;
      CButton::ComputeFadeValues(this, &v17, &v18);
      v16 = v17;
      *((float *)this + 83) = v18;
      *((float *)this + 84) = v16;
    }
    CAtlasedImage::SetOpacity(*((CAtlasedImage **)this + 31), *((float *)this + 83));
    CAtlasedImage::SetOpacity(*((CAtlasedImage **)this + 32), *((float *)this + 84));
    CButton::DrawStateW((__int64)this, *((CAtlasedImage **)this + 32), v3);
    v15 = CButton::ActivateTimeline(this, (CTimelineBase **)this + 43, 0.1599999964237213, 0.0, *((_DWORD *)this + 88));
    v4 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x15Eu, 0LL);
    }
  }
  else
  {
    CButton::DeactivateTimeline(this, (CTimelineBase **)this + 43);
    CButton::DrawStateW((__int64)this, *((CAtlasedImage **)this + 32), 4u);
    CAtlasedImage::SetOpacity(*((CAtlasedImage **)this + 31), *((float *)this + 88));
    CAtlasedImage::SetOpacity(*((CAtlasedImage **)this + 32), 0.0);
  }
  return v4;
}
