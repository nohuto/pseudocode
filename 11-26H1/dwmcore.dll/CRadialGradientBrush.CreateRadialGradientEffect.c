/*
 * XREFs of ?CreateRadialGradientEffect@CRadialGradientBrush@@QEAAJPEAPEAVCRadialGradientEffect@@@Z
 * Callers:
 *     ?AddRadialGradientBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCRadialGradientBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callees:
 *     ??1?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV01@@Z
 *     ?Create@CRadialGradientEffect@@SAJ_NPEAPEAV1@@Z
 *     ?IsCenteredGradient@CRadialGradientBrush@@AEBA_NXZ
 *     ?reset@?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CRadialGradientBrush::CreateRadialGradientEffect(
        CRadialGradientBrush *this,
        struct CRadialGradientEffect **a2)
{
  __int64 *v2; // rdi
  bool v3; // zf
  __int64 *v6; // rcx
  char IsCenteredGradient; // al
  int v8; // eax
  unsigned int v9; // ebx
  __int64 *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CRadialGradientEffect *v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)((char *)this + 272);
  v13 = 0LL;
  v3 = *((_QWORD *)this + 34) == 0LL;
  v6 = (__int64 *)&v13;
  if ( !v3 )
  {
    v10 = v2;
    goto LABEL_6;
  }
  wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::reset((__int64 *)&v13);
  IsCenteredGradient = CRadialGradientBrush::IsCenteredGradient(this);
  v8 = CRadialGradientEffect::Create(IsCenteredGradient, &v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (__int64 *)&v13;
    v6 = v2;
LABEL_6:
    wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::operator=(v6, v10);
    v9 = 0;
    *a2 = v13;
    v13 = 0LL;
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    234LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\radialgradientbrush.cpp",
    (const char *)(unsigned int)v8);
LABEL_7:
  wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::~com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>((__int64 *)&v13);
  return v9;
}
