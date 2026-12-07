/*
 * XREFs of ?GetExplicitRealizationSizeCVI@CVisualSurface@@QEBAJPEAUD2D_VECTOR_2F@@PEAPEAVCCachedVisualImage@@@Z
 * Callers:
 *     ?GetBlurredWallpaperEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 *     ?GetCVIForRealizationSize@CVisualSurface@@QEAAJIAEBUD2D_VECTOR_2F@@PEAU2@PEAPEAVCCachedVisualImage@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateFromVisualSurface@CCachedVisualImage@@IEAAJPEAVCVisualTree@@AEBUD2D_VECTOR_2F@@11W4Enum@MilStretch@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisualSurface::GetExplicitRealizationSizeCVI(
        CVisualSurface *this,
        struct D2D_VECTOR_2F *a2,
        struct CCachedVisualImage **a3)
{
  CMILRefCountImpl *v6; // rbx
  __int64 (__fastcall *v7)(CMILRefCountImpl *); // rax
  struct D2D_VECTOR_2F *v8; // rsi
  int v9; // eax
  unsigned int v10; // edi
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CMILRefCountImpl *v13; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 204) )
  {
    v6 = (CMILRefCountImpl *)**((_QWORD **)this + 11);
    v13 = v6;
    if ( v6 )
    {
      v7 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v6 + 8LL);
      if ( v7 == CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v6);
      }
      else
      {
        v7(v6);
      }
    }
    v8 = (struct D2D_VECTOR_2F *)((char *)this + 192);
    if ( *((_BYTE *)this + 205)
      || (v9 = CCachedVisualImage::UpdateFromVisualSurface(
                 v6,
                 *((_QWORD *)this + 10),
                 (float *)this + 44,
                 (float *)this + 46,
                 (float *)this + 48,
                 *((_DWORD *)this + 50)),
          v10 = v9,
          v9 >= 0) )
    {
      result = 0LL;
      *a2 = *v8;
      *a3 = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        355LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
        (const char *)(unsigned int)v9);
      wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
      return v10;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      342LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualsurface.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  return result;
}
