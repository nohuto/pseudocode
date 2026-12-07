/*
 * XREFs of ?SetColorTransform@CVisual@@QEAAJAEBUMilColorTransform@@@Z
 * Callers:
 *     ?UpdateColorTransform@CFullScreenMagnifier@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateColorTransformResourceProxy@CCompositor@@QEAAJPEAPEAVCColorTransformResourceProxy@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetColorTransform@CVisualProxy@@QEAAJPEBVCColorTransformResourceProxy@@@Z
 *     ?Update@CColorTransformResourceProxy@@QEAAJAEBUMilColorTransform@@@Z
 *     memcmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVisual::SetColorTransform(CVisualProxy **this, const struct MilColorTransform *a2)
{
  CColorTransformResourceProxy *v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CColorTransformResourceProxy *v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v12 = 0LL;
  if ( !memcmp_0(&g_MilColorTransfIdentity, a2, 0x64uLL) )
  {
    goto LABEL_8;
  }
  v5 = CCompositor::CreateColorTransformResourceProxy(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6), &v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v4 = v12;
    v8 = CColorTransformResourceProxy::Update(v12, a2);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 403LL;
      goto LABEL_10;
    }
LABEL_8:
    v8 = CVisualProxy::SetColorTransform(this[2], v4);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v9 = 0;
      goto LABEL_12;
    }
    v10 = 407LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)(unsigned int)v8);
LABEL_12:
    wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v12);
    return v9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    401LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)v5);
  if ( v12 )
  {
    CBaseObject::Release(v12);
  }
  return v6;
}
