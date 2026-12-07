/*
 * XREFs of ?SetCaptionColor@CLegacyNonClientBackground@@QEAAJAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?CreateSolidColorLegacyMilBrushProxy@CCompositor@@QEAAJPEAPEAVCSolidColorLegacyMilBrushProxy@@@Z
 *     ?DirtyForRebuild@CLegacyNonClientBackground@@AEAAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@CSolidColorLegacyMilBrushProxy@@QEAAJNAEBU_D3DCOLORVALUE@@@Z
 */

__int64 __fastcall CLegacyNonClientBackground::SetCaptionColor(
        CLegacyNonClientBackground *this,
        const struct _D3DCOLORVALUE *a2)
{
  CBaseTransformProxy **v2; // r14
  __int64 v5; // rbx
  int SolidColorLegacyMilBrushProxy; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CBaseTransformProxy **)((char *)this + 248);
  if ( !*((_QWORD *)this + 31) )
  {
    v5 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6);
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset((CBaseObject **)this + 31);
    SolidColorLegacyMilBrushProxy = CCompositor::CreateSolidColorLegacyMilBrushProxy(v5, v2);
    v7 = SolidColorLegacyMilBrushProxy;
    if ( SolidColorLegacyMilBrushProxy < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        97LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\legacynonclientbackground.cpp",
        (const char *)(unsigned int)SolidColorLegacyMilBrushProxy);
      return v7;
    }
    CLegacyNonClientBackground::DirtyForRebuild(this);
  }
  if ( a2->a != *((float *)this + 73)
    || a2->r != *((float *)this + 70)
    || a2->g != *((float *)this + 71)
    || a2->b != *((float *)this + 72) )
  {
    CSolidColorLegacyMilBrushProxy::Update(*v2, 1.0, a2);
    *(struct _D3DCOLORVALUE *)((char *)this + 280) = *(const struct _D3DCOLORVALUE *)&a2->r;
  }
  return 0LL;
}
