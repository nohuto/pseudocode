/*
 * XREFs of ??1CSubDrawingContext@@QEAA@XZ
 * Callers:
 *     ?DrawSubVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CCpuClippingData@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Top@CD2DTargetStack@@QEBAPEAVCD2DTarget@@XZ
 *     ModuleFailFastForHRESULT
 */

void __fastcall CSubDrawingContext::~CSubDrawingContext(CSubDrawingContext *this)
{
  __int64 *v1; // rbx
  CSubDrawingContext *v2; // r8
  struct CD2DTarget *v3; // rax
  __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (__int64 *)((char *)this + 8);
  v2 = this;
  if ( *((_QWORD *)this + 1) )
  {
    v3 = CD2DTargetStack::Top((CD2DTargetStack *)(*(_QWORD *)(*(_QWORD *)this + 40LL) + 344LL));
    if ( !v3 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        581LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\hw\\d2dcontext.cpp",
        (const char *)0x88982F04LL);
      ModuleFailFastForHRESULT(0x88982F04, retaddr);
    }
    *(_QWORD *)v3 = v4;
  }
  CCpuClippingData::~CCpuClippingData((CSubDrawingContext *)((char *)v2 + 16));
  wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(v1);
}
