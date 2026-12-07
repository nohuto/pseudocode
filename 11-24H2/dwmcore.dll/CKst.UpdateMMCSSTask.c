/*
 * XREFs of ?UpdateMMCSSTask@CKst@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Apply@CMmcssTask@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Revert@CMmcssTask@@QEAAXXZ
 *     ?UpdateMMCSSTask@DWM@KST@InputTraceLogging@@SAX_N@Z
 */

__int64 __fastcall CKst::UpdateMMCSSTask(CKst *this)
{
  char v2; // bl
  _RTL_CRITICAL_SECTION *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_BYTE *)(*((_QWORD *)this + 6) + 856LL);
  InputTraceLogging::KST::DWM::UpdateMMCSSTask(v2);
  v3 = (_RTL_CRITICAL_SECTION *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    v4 = CMmcssTask::Apply(v3, 1);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        70LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\input\\kst.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
  }
  else
  {
    CMmcssTask::Revert(v3);
  }
  return 0LL;
}
