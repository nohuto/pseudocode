/*
 * XREFs of ?CaptureExistingExtendedDisplaysLegacy@CDisplayAnimatedVisual@@IEAAJ_KPEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callers:
 *     ?CapturePrimaryAndExistingExtendedLegacy@CDisplayAnimatedVisual@@IEAAJPEAPEAVCAnimatedTransitionVisual@@PEBVCDWMDisplay@@AEAV?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CaptureAndAddVisual@CDisplayAnimatedVisual@@IEAAJ_KAEBUtagRECT@@PEAPEAVCAnimatedTransitionVisual@@@Z
 *     ?clear@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     ?DisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@I@Z
 *     ?GetMatchedPhysicalDisplayNoRef@CDWMDisplaySet@@QEBAPEBVCDWMDisplay@@PEBV2@@Z
 *     ?IsSamePhysicalDisplay@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?push_back@?$vector@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$com_ptr_t@VCAnimatedTransitionVisual@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBeginRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     ?SetEndRect@CAnimatedTransitionVisual@@QEAAXPEBUtagRECT@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDisplayAnimatedVisual::CaptureExistingExtendedDisplaysLegacy(
        CDisplayAnimatedVisual *this,
        __int64 a2,
        struct CDWMDisplay *a3,
        __int64 **a4)
{
  CDWMDisplaySet *v8; // r15
  unsigned int v9; // edi
  CDWMDisplaySet *v10; // rcx
  const struct CDWMDisplay *v11; // rax
  const struct CDWMDisplay *v12; // rbx
  const struct CDWMDisplay *MatchedPhysicalDisplayNoRef; // rsi
  int v14; // eax
  unsigned int v15; // ebx
  CAnimatedTransitionVisual *v17; // [rsp+20h] [rbp-68h] BYREF
  struct tagRECT v18; // [rsp+28h] [rbp-60h] BYREF
  struct tagRECT v19; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::clear(a4);
  v8 = (CDWMDisplaySet *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 18);
  v9 = 0;
  v10 = (CDWMDisplaySet *)*((_QWORD *)this + 35);
  if ( !*((_DWORD *)v10 + 16) )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v11 = CDWMDisplaySet::DisplayNoRef(v10, v9);
    v12 = v11;
    if ( *((_BYTE *)v11 + 288) || a3 && CDWMDisplay::IsSamePhysicalDisplay(v11, a3) )
    {
      goto LABEL_8;
    }
    MatchedPhysicalDisplayNoRef = CDWMDisplaySet::GetMatchedPhysicalDisplayNoRef(v8, v12);
    if ( !MatchedPhysicalDisplayNoRef )
    {
      goto LABEL_8;
    }
    v19 = *(struct tagRECT *)((char *)v12 + 56);
    v17 = 0LL;
    v14 = CDisplayAnimatedVisual::CaptureAndAddVisual(this, a2, &v19, &v17);
    v15 = v14;
    if ( v14 < 0 )
    {
      break;
    }
    v18 = *(struct tagRECT *)((char *)MatchedPhysicalDisplayNoRef + 56);
    CAnimatedTransitionVisual::SetBeginRect((struct tagPOINT *)v17, &v18);
    CAnimatedTransitionVisual::SetEndRect(v17, &v18);
    std::vector<wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>>::push_back(
      (__int64)a4,
      (__int64 *)&v17);
    wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v17);
LABEL_8:
    ++v9;
    v10 = (CDWMDisplaySet *)*((_QWORD *)this + 35);
    if ( v9 >= *((_DWORD *)v10 + 16) )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1064LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\displayanimatedvisual.cpp",
    (const char *)(unsigned int)v14);
  wil::com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>::~com_ptr_t<CAnimatedTransitionVisual,wil::err_returncode_policy>((__int64 *)&v17);
  return v15;
}
