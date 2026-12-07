/*
 * XREFs of ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ??$?8VCCachedBorderBrush@CWindowBorder@@@std@@YA_NAEBV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@0@$$T@Z
 *     ??$GetFirstNonNull@VCSpriteVisual@@VCAccent@@VCSystemBackdropVisual@@@CTopLevelWindow@@AEAAPEAVCVisual@@PEAVCSpriteVisual@@PEAVCAccent@@PEAVCSystemBackdropVisual@@@Z
 *     ?AdjustNonClientBackgroundTreePosition@CTopLevelWindow@@AEAAJXZ
 *     ?ClearAll@CLegacyNonClientBackground@@QEAAXXZ
 *     ?Create@CLegacyNonClientBackground@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InternalRelease@?$ComPtr@VCAtlasedImage@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSheetOfGlass@CTopLevelWindow@@AEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaGeometry@CTopLevelWindow@@AEAAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTopLevelWindow::UpdateNCAreaBackground(CTopLevelWindow *this)
{
  bool v2; // cl
  CBaseObject **v3; // rcx
  unsigned int v4; // edi
  CMILRefCountBase ****v6; // rsi
  CBaseObject **v7; // rcx
  int inserted; // eax
  __int64 v9; // rax
  float v10; // xmm2_4
  float v11; // xmm1_4
  int v12; // xmm2_4
  int v13; // xmm0_4
  __int64 v14; // rax
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // rcx
  CMILRefCountBase ***FirstNon; // rax
  int v20; // eax
  CBaseObject *v21; // [rsp+20h] [rbp-40h] BYREF
  CBaseObject *v22; // [rsp+28h] [rbp-38h] BYREF
  struct _MARGINS v23; // [rsp+30h] [rbp-30h] BYREF
  struct _D3DCOLORVALUE v24; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v22 = 0LL;
  v21 = 0LL;
  v2 = (unsigned int)(*((_DWORD *)this + 200) - 2) > 1;
  if ( (*(_BYTE *)(*((_QWORD *)this + 89) + 736LL) & 8) == 0
    || !*((_DWORD *)this + 151) && !*((_DWORD *)this + 153) && !*((_DWORD *)this + 152) && !*((_DWORD *)this + 154)
    || !v2 )
  {
    v3 = (CBaseObject **)*((_QWORD *)this + 34);
    if ( v3 )
    {
      CLegacyNonClientBackground::ClearAll(v3);
    }
    return 0;
  }
  v6 = (CMILRefCountBase ****)((char *)this + 272);
  if ( std::operator==<CWindowBorder::CCachedBorderBrush>((_QWORD *)this + 34) )
  {
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(v7);
    inserted = CLegacyNonClientBackground::Create(
                 *((struct CWindowData **)this + 89),
                 (struct CLegacyNonClientBackground **)this + 34);
    v4 = inserted;
    if ( inserted < 0 )
    {
      v17 = 3801LL;
      goto LABEL_22;
    }
    if ( *((_DWORD *)this + 200) == 4 )
    {
      inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 31), *v6, 0LL);
      v4 = inserted;
      if ( inserted < 0 )
      {
        v17 = 3807LL;
        goto LABEL_22;
      }
    }
    else
    {
      FirstNon = (CMILRefCountBase ***)CTopLevelWindow::GetFirstNonNull<CSpriteVisual,CAccent,CSystemBackdropVisual>(
                                         v18,
                                         *((_QWORD *)this + 36),
                                         *((_QWORD *)this + 32),
                                         *((_QWORD *)this + 35));
      v20 = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 31), *v6, FirstNon);
      v4 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          3812LL,
          (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
          (const char *)(unsigned int)v20);
        goto LABEL_20;
      }
    }
    v23 = 0LL;
    CVisual::SetInsetFromParent((struct _MARGINS *)*v6, &v23);
  }
  inserted = CTopLevelWindow::UpdateNCAreaGeometry((CLegacyNonClientBackground **)this);
  v4 = inserted;
  if ( inserted < 0 )
  {
    v17 = 3820LL;
    goto LABEL_22;
  }
  inserted = CTopLevelWindow::UpdateColorizationColor(this);
  v4 = inserted;
  if ( inserted < 0 )
  {
    v17 = 3823LL;
    goto LABEL_22;
  }
  if ( CTopLevelWindow::IsSheetOfGlass(this) )
  {
    v9 = *((_QWORD *)this + 72);
  }
  else
  {
    v9 = *((_QWORD *)this + 71);
  }
  v10 = *(float *)(v9 + 32);
  v11 = v10;
  *(float *)&v23.cxLeftWidth = v10 * *(float *)(v9 + 16);
  *(float *)&v12 = v10 * *(float *)(v9 + 24);
  v13 = *(_DWORD *)(v9 + 28);
  *(float *)&v23.cxRightWidth = v11 * *(float *)(v9 + 20);
  v23.cyTopHeight = v12;
  v23.cyBottomHeight = v13;
  *(struct _D3DCOLORVALUE *)&v24.r = (struct _D3DCOLORVALUE)v23;
  inserted = CLegacyNonClientBackground::SetBorderColor(*((CLegacyNonClientBackground **)this + 34), &v24);
  v4 = inserted;
  if ( inserted < 0 )
  {
    v17 = 3841LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)inserted);
    return v4;
  }
  v14 = *((_QWORD *)this + 72);
  *(float *)&v23.cxLeftWidth = *(float *)(v14 + 16) * *(float *)(v14 + 32);
  *(float *)&v23.cxRightWidth = *(float *)(v14 + 20) * *(float *)(v14 + 32);
  *(float *)&v23.cyTopHeight = *(float *)(v14 + 24) * *(float *)(v14 + 32);
  v23.cyBottomHeight = *(_DWORD *)(v14 + 28);
  inserted = CLegacyNonClientBackground::SetCaptionColor(
               *((CLegacyNonClientBackground **)this + 34),
               (const struct _D3DCOLORVALUE *)&v23);
  v4 = inserted;
  if ( inserted < 0 )
  {
    v17 = 3842LL;
    goto LABEL_22;
  }
  v15 = CTopLevelWindow::AdjustNonClientBackgroundTreePosition(this);
  v16 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3844LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
      (const char *)(unsigned int)v15);
    v4 = v16;
LABEL_20:
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<CAtlasedImage>::InternalRelease(&v22);
    return v4;
  }
  return 0;
}
