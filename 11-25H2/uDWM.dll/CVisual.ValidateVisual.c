/*
 * XREFs of ?ValidateVisual@CVisual@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     ?ValidateVisual@CButton@@UEAAJXZ
 *     ?ValidateVisual@CCaptureBorderVisual@@UEAAJXZ
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     ?ValidateVisual@CLivePreview@@UEAAJXZ
 *     ?ValidateVisual@CRenderDataVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 *     ?ValidateVisual@CWindowBackgroundTreatmentVisual@@UEAAJXZ
 *     ?ValidateVisual@CWindowBorder@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetBorderMode@CVisualProxy@@QEAAJW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetInterpolationMode@CVisualProxy@@QEAAJW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?UpdateLayout@CAtlasedRectsVisual@@UEAAJ_N@Z
 *     ?UpdateLayout@CRenderDataVisual@@UEAAJ_N@Z
 *     ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 *     ?UpdateOffset@CVisual@@MEAAJXZ
 *     ?UpdateOpacity@CVisual@@UEAAJXZ
 *     ?UpdateTransform@CVisual@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ValidateVisual(CVisual *this, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 (__fastcall *v6)(CVisual *, _QWORD); // rax
  int updated; // eax
  unsigned int v8; // edi
  __int64 (__fastcall *v9)(CVisualProxy **); // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(CVisual *); // rax
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  int v19; // eax
  unsigned int v20; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 8);
  if ( (v3 & 2) != 0 )
  {
    v6 = *(__int64 (__fastcall **)(CVisual *, _QWORD))(*(_QWORD *)this + 72LL);
    if ( (char *)v6 == (char *)CRenderDataVisual::UpdateLayout )
    {
      updated = CRenderDataVisual::UpdateLayout(this, 0);
    }
    else if ( (char *)v6 == (char *)CTopLevelWindow::UpdateLayout )
    {
      updated = CTopLevelWindow::UpdateLayout(this, 0);
    }
    else if ( (char *)v6 == (char *)CAtlasedRectsVisual::UpdateLayout )
    {
      updated = CAtlasedRectsVisual::UpdateLayout(this);
    }
    else
    {
      updated = v6(this, 0LL);
    }
    v8 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        123LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)updated);
      return v8;
    }
    *((_DWORD *)this + 8) &= ~2u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 8) != 0 )
  {
    v9 = *(__int64 (__fastcall **)(CVisualProxy **))(*(_QWORD *)this + 160LL);
    if ( v9 == CVisual::UpdateOffset )
    {
      v10 = CVisual::UpdateOffset((CVisualProxy **)this);
    }
    else
    {
      v10 = v9((CVisualProxy **)this);
    }
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        130LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v10);
      return v11;
    }
    *((_DWORD *)this + 8) &= ~8u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x10) != 0 )
  {
    v19 = CVisual::UpdateTransform((CVisualProxy **)this, a2, a3);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        137LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v19);
      return v20;
    }
    *((_DWORD *)this + 8) &= ~0x10u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x20) != 0 )
  {
    v12 = *(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 144LL);
    if ( v12 == CVisual::UpdateOpacity )
    {
      v13 = CVisual::UpdateOpacity(this);
    }
    else
    {
      v13 = v12(this);
    }
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        144LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v13);
      return v14;
    }
    *((_DWORD *)this + 8) &= ~0x20u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x80u) != 0 )
  {
    v17 = CVisualProxy::SetBorderMode(*((_QWORD *)this + 2), *((unsigned int *)this + 34));
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        151LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
        (const char *)(unsigned int)v17);
      return v18;
    }
    *((_DWORD *)this + 8) &= ~0x80u;
    v3 = *((_DWORD *)this + 8);
  }
  if ( (v3 & 0x40) == 0 )
  {
    return 0LL;
  }
  v15 = CVisualProxy::SetInterpolationMode(*((_QWORD *)this + 2), *((unsigned int *)this + 33));
  v16 = v15;
  if ( v15 >= 0 )
  {
    *((_DWORD *)this + 8) &= ~0x40u;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    158LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
    (const char *)(unsigned int)v15);
  return v16;
}
