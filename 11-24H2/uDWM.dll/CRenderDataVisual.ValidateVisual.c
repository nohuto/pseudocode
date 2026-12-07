/*
 * XREFs of ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 * Callers:
 *     ?ValidateVisual@CAccent@@UEAAJXZ
 *     ?ValidateVisual@CAcrylicSheet@@EEAAJXZ
 *     ?ValidateVisual@CAnimatedTransitionVisual@@UEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CImage@@UEAAJXZ
 *     ?ValidateVisual@CLegacyNonClientBackground@@UEAAJXZ
 *     ?ValidateVisual@CProjectionBorderVisual@@UEAAJXZ
 *     ?ValidateVisual@CSolidRectangleVisual@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 *     ?ValidateVisual@CTouchVisual@@UEAAJXZ
 *     ?ValidateVisual@CTransitionWindowSnapshot@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateRenderData@CRenderDataVisual@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataVisual::ValidateVisual(CRenderDataVisual *this, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 (__fastcall *v5)(CResourceProxy **); // rax
  int updated; // eax
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CVisual::ValidateVisual(this, a2, a3);
  if ( v4 < 0 )
  {
    v8 = 142LL;
  }
  else
  {
    if ( (*((_BYTE *)this + 32) & 4) == 0 )
    {
      return 0LL;
    }
    v5 = *(__int64 (__fastcall **)(CResourceProxy **))(*(_QWORD *)this + 200LL);
    if ( v5 == CRenderDataVisual::UpdateRenderData )
    {
      updated = CRenderDataVisual::UpdateRenderData((CResourceProxy **)this);
    }
    else
    {
      updated = v5((CResourceProxy **)this);
    }
    v4 = updated;
    if ( updated >= 0 )
    {
      *((_DWORD *)this + 8) &= ~4u;
      return 0LL;
    }
    v8 = 146LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"clientcore\\windows\\dwm\\udwm\\renderdatavisual.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
