/*
 * XREFs of ?RenderRecursive@CVisual@@UEAAJXZ
 * Callers:
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?SetCursorDesktopVisibility@CWindowList@@QEAAJH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     ?ValidateVisual@CVisual@@UEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::RenderRecursive(CVisual *this, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(CVisual *, __int64, __int64); // rax
  int v6; // eax
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 8) & 0xFFFFFFFE) == 0 )
  {
    return 0LL;
  }
  v5 = *(__int64 (__fastcall **)(CVisual *, __int64, __int64))(*(_QWORD *)this + 32LL);
  if ( v5 == CDWriteText::ValidateVisual )
  {
    v6 = CDWriteText::ValidateVisual(this, a2, a3);
  }
  else if ( v5 == CVisual::ValidateVisual )
  {
    v6 = CVisual::ValidateVisual(this, a2, a3);
  }
  else
  {
    v6 = ((__int64 (__fastcall *)(CVisual *))v5)(this);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      297LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)(unsigned int)v6);
    return v7;
  }
  else
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl) )
    {
      return 0LL;
    }
    v8 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 40LL))(this);
    v9 = v8;
    if ( v8 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      303LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\visual.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}
