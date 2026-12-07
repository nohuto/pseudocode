/*
 * XREFs of ?EnsureBackgroundEffects@CAcrylicSheet@@AEAAJXZ
 * Callers:
 *     ?Initialize@CAcrylicSheet@@EEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddInstruction@CRenderDataVisual@@QEAAJPEAVCRenderDataInstruction@@@Z
 *     ?Create@CAccentAcrylicBlurBehind@@SAJPEAPEAV1@@Z
 *     ?Create@CRenderDataVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CSolidRectangleInstruction@@SAJPEAPEAV1@@Z
 *     ?Create@CWindowBorder@@SAJPEAPEAV1@@Z
 *     ?EnableBorder@CWindowBorder@@QEAAJ_N@Z
 *     ?EnsureAcrylicAccentColor@CAcrylicSheet@@AEAAJXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?SetContent@CWindowBorder@@QEAAJPEAVCVisual@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetRect@CSolidRectangleInstruction@@QEAAXPEBV?$TMilRect_@MUD2D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?SetSolidFill@CSolidRectangleInstruction@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CAcrylicSheet::EnsureBackgroundEffects(CAcrylicSheet *this)
{
  CBaseObject **v1; // r14
  struct CVisual **v3; // r12
  CBaseObject **v4; // r15
  char v5; // cl
  DWORD SysColor; // r13d
  DWORD v7; // eax
  __int64 *v8; // rdi
  LONG v9; // esi
  LONG v10; // ecx
  int v11; // esi
  __int64 v12; // rdx
  int v14; // ebx
  __int64 v15; // rdx
  D3DVALUE v16; // xmm0_4
  CBaseObject *v17; // rcx
  _D3DCOLORVALUE v18; // [rsp+40h] [rbp-30h] BYREF
  _D3DCOLORVALUE v19; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v21; // [rsp+B0h] [rbp+40h]
  LONG v22; // [rsp+B8h] [rbp+48h]
  int v23; // [rsp+C0h] [rbp+50h]

  v1 = (CBaseObject **)((char *)this + 264);
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 33);
  v3 = (struct CVisual **)((char *)this + 272);
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 34);
  v4 = (CBaseObject **)((char *)this + 280);
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 35);
  v5 = *((_BYTE *)this + 417);
  *(_D3DCOLORVALUE *)&v19.r = *(const struct _D3DCOLORVALUE *)&CTopLevelWindow::OVERLAPPED_BORDER_COLOR.r;
  SysColor = v5 != 0 ? 13882323 : 5526612;
  v21 = 3 - (v5 != 0);
  if ( CDesktopManager::IsHighContrastMode() )
  {
    SysColor = GetSysColor(5);
    v7 = GetSysColor(8);
    v18.a = 1.0;
    v21 = 0;
    v18.r = (float)(unsigned __int8)v7 / 255.0;
    v18.g = (float)BYTE1(v7) / 255.0;
    v18.b = (float)BYTE2(v7) / 255.0;
    *(_D3DCOLORVALUE *)&v19.r = *(_D3DCOLORVALUE *)&v18.r;
  }
  v8 = (__int64 *)((char *)this + 256);
  v9 = 0;
  v10 = 0;
  if ( *((_DWORD *)this + 62) - *((_DWORD *)this + 60) >= 0 )
  {
    v9 = *((_DWORD *)this + 62) - *((_DWORD *)this + 60);
  }
  v22 = v9;
  if ( *((_DWORD *)this + 63) - *((_DWORD *)this + 61) >= 0 )
  {
    v10 = *((_DWORD *)this + 63) - *((_DWORD *)this + 61);
  }
  v23 = v10;
  if ( !*v8 )
  {
    *(_QWORD *)&v18.r = 0LL;
    *v8 = 0LL;
    LODWORD(v18.a) = v10;
    LODWORD(v18.b) = v9;
    v11 = CWindowBorder::Create((struct CWindowBorder **)this + 32);
    if ( v11 < 0 )
    {
      v12 = 125LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    v11 = CWindowBorder::SetBorderParameters(
            *v8,
            (const struct tagRECT *)&v18,
            8.0,
            *((_DWORD *)this + 105),
            &v19.r,
            0,
            v21);
    if ( v11 < 0 )
    {
      v12 = 132LL;
      goto LABEL_10;
    }
    v11 = CWindowBorder::EnableBorder((CWindowBorder *)*v8, 1);
    if ( v11 < 0 )
    {
      v12 = 134LL;
      goto LABEL_10;
    }
    v11 = CContainerVisual::AddChild(this, (CMILRefCountBase ***)*v8);
    if ( v11 < 0 )
    {
      v12 = 135LL;
      goto LABEL_10;
    }
    v9 = v22;
  }
  if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 53) + 698LL) )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v1);
    v11 = CAccentAcrylicBlurBehind::Create(v1);
    if ( v11 < 0 )
    {
      v12 = 144LL;
      goto LABEL_10;
    }
    *(_OWORD *)((char *)*v1 + 312) = *((_OWORD *)this + 15);
    CVisual::SetDirtyFlags(this, 4096);
    v14 = CAcrylicSheet::EnsureAcrylicAccentColor(this);
    if ( v14 < 0 )
    {
      v15 = 147LL;
LABEL_23:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
        (const char *)(unsigned int)v14);
      return (unsigned int)v14;
    }
    v14 = CWindowBorder::SetContent((struct CVisual **)*v8, *v1);
    if ( v14 < 0 )
    {
      v15 = 148LL;
      goto LABEL_23;
    }
  }
  else
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 34);
    v14 = CRenderDataVisual::Create((struct CRenderDataVisual **)this + 34);
    if ( v14 < 0 )
    {
      v15 = 152LL;
      goto LABEL_23;
    }
    v14 = CWindowBorder::SetContent((struct CVisual **)*v8, *v3);
    if ( v14 < 0 )
    {
      v15 = 153LL;
      goto LABEL_23;
    }
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v4);
    v14 = CSolidRectangleInstruction::Create(v4);
    if ( v14 < 0 )
    {
      v15 = 155LL;
      goto LABEL_23;
    }
    *(_QWORD *)&v18.r = 0LL;
    v19.a = 1.0;
    v18.a = (float)v23;
    v19.r = flt_18010D910[(unsigned __int8)SysColor] / 255.0;
    v16 = flt_18010D910[(unsigned __int64)(unsigned __int16)SysColor >> 8] / 255.0;
    v18.b = (float)v9;
    v19.g = v16;
    v17 = *v4;
    v19.b = flt_18010D910[BYTE2(SysColor)] / 255.0;
    CSolidRectangleInstruction::SetRect((__int64)v17, &v18);
    v14 = CSolidRectangleInstruction::SetSolidFill((struct _D3DCOLORVALUE *)*v4, &v19);
    if ( v14 < 0 )
    {
      v15 = 170LL;
      goto LABEL_23;
    }
    v14 = CRenderDataVisual::AddInstruction(*v3, *v4);
    if ( v14 < 0 )
    {
      v15 = 171LL;
      goto LABEL_23;
    }
  }
  return 0LL;
}
