/*
 * XREFs of ?CaptureExistingExtendedDisplays@CDisplayAnimatedVisual@@IEAAJ_KPEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?CapturePrimaryAndExistingExtended@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DisplayModeChangeTargetRef@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?clear@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?push_back@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::CaptureExistingExtendedDisplays(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        __int64 a3,
        __int64 **a4)
{
  __int64 **v8; // rax
  __int64 *v9; // rbx
  __int64 *v10; // rbp
  __int64 *v11; // rax
  __int64 v12; // rsi
  int v13; // eax
  unsigned int v14; // edi
  CAnimatedTransitionVisual *v16; // [rsp+20h] [rbp-68h] BYREF
  struct tagRECT v17; // [rsp+28h] [rbp-60h] BYREF
  struct tagRECT v18; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DisplayModeChangeTargetRef>::GetImpl'::`2'::impl);
  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear(a4);
  v8 = (__int64 **)*((_QWORD *)this + 34);
  v9 = *v8;
  v10 = v8[1];
  while ( 1 )
  {
    if ( v9 == v10 )
    {
      return 0LL;
    }
    v11 = (__int64 *)*v9;
    if ( !*(_BYTE *)(*v9 + 48) )
    {
      v12 = *v11;
      if ( *v11 )
      {
        if ( v12 != a3 )
        {
          break;
        }
      }
    }
LABEL_7:
    ++v9;
  }
  v18 = *(struct tagRECT *)(v11 + 1);
  v16 = 0LL;
  v13 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, a2, &v18, &v16);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v17 = *(struct tagRECT *)(v12 + 8);
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v16, &v17);
    CAnimatedTransitionVisual::SetEndRect(v16, &v17);
    std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::push_back(
      (__int64)a4,
      (__int64 *)&v16);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v16);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1002LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
    (const char *)(unsigned int)v13);
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v16);
  return v14;
}
