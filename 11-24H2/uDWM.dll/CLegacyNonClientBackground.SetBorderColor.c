/*
 * XREFs of ?SetBorderColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??9@YA_NAEBU_D3DCOLORVALUE@@0@Z
 *     ?CreateSolidColorLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?IsHighContrastMode@CDesktopManager@@SA_NXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetBorderColor(
        CLegacyNonClientBackground *this,
        const struct _D3DCOLORVALUE *a2)
{
  __int64 v2; // rax
  CBaseObject **v6; // r14
  __int64 v7; // rbx
  int SolidColorLegacyMilBrushProxy; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 30);
  if ( !*(_QWORD *)(v2 + 96) && !*(_DWORD *)(v2 + 108) && !CDesktopManager::IsHighContrastMode() )
  {
    return 0LL;
  }
  v6 = (CBaseObject **)((char *)this + 256);
  if ( a2->a == 0.0 )
  {
    if ( *v6 )
    {
      CLegacyNonClientBackground::DirtyForRebuild(this);
    }
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v6);
    goto LABEL_7;
  }
  if ( *v6 )
  {
LABEL_7:
    if ( operator!=(&a2->r, (float *)this + 74) )
    {
      if ( *v6 )
      {
        CSolidColorLegacyMilBrushProxy::Update(*v6, a2->a, a2);
      }
      *(struct _D3DCOLORVALUE *)((char *)this + 296) = *(const struct _D3DCOLORVALUE *)&a2->r;
    }
    return 0LL;
  }
  v7 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
  wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 32);
  SolidColorLegacyMilBrushProxy = CCompositor::CreateSolidColorLegacyMilBrushProxy(v7, v6);
  v9 = SolidColorLegacyMilBrushProxy;
  if ( SolidColorLegacyMilBrushProxy >= 0 )
  {
    CLegacyNonClientBackground::DirtyForRebuild(this);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    128LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
    (const char *)(unsigned int)SolidColorLegacyMilBrushProxy);
  return v9;
}
