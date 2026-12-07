/*
 * XREFs of ??1CAcrylicSheet@@EEAA@XZ
 * Callers:
 *     ??_GCAcrylicSheet@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ
 *     ?StopAnimations@CAcrylicSheet@@QEAAJXZ
 */

void __fastcall CAcrylicSheet::~CAcrylicSheet(CBaseObject **this)
{
  int v2; // eax
  __int64 v3; // rdx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *this = (CBaseObject *)&CAcrylicSheet::`vftable';
  v2 = CAcrylicSheet::StopAnimations((CAcrylicSheet *)this);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      50LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\acrylicsheet.cpp",
      (const char *)(unsigned int)v2);
  }
  std::_Func_class<void,>::_Tidy((__int64)(this + 44), v3);
  std::_Func_class<void,>::_Tidy((__int64)(this + 36), v4);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 35);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 34);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 33);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(this + 32);
  CRenderDataVisual::~CRenderDataVisual((void **)this);
}
