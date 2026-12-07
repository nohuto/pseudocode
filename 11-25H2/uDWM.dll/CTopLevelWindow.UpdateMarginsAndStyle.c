/*
 * XREFs of ?UpdateMarginsAndStyle@CTopLevelWindow@@AEAAJ_N00PEA_N11@Z
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NXZ
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateMargins@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 *     ?UpdateStyle@CProjectionBorderVisualShim@@QEAAXXZ
 *     ?UpdateStyle@CTopLevelWindow@@AEAA_NXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CTopLevelWindow::UpdateMarginsAndStyle(
        struct CWindowData **this,
        char a2,
        char a3,
        char a4,
        bool *a5,
        bool *a6,
        bool *a7)
{
  unsigned __int32 v9; // r14d
  char updated; // al
  int v11; // ebp
  char v12; // si
  bool HasRenderedBorder; // r12
  char v14; // al
  int v15; // ecx
  int v16; // edi
  int v17; // r15d
  bool v18; // al
  bool v19; // r15
  char *v20; // rdi
  bool v21; // r12
  char v22; // si
  __int64 v23; // rcx
  signed __int32 v25; // eax
  char v26; // di
  bool v27; // [rsp+70h] [rbp+8h]

  v9 = 0;
  updated = CTopLevelWindow::UpdateMargins((CTopLevelWindow *)this);
  v11 = *((_DWORD *)this + 146);
  v12 = updated;
  HasRenderedBorder = CTopLevelWindow::HasRenderedBorder(v11);
  v14 = CTopLevelWindow::UpdateStyle((CTopLevelWindow *)this);
  v15 = *((_DWORD *)this + 146);
  v27 = v14;
  v16 = ((unsigned __int8)v11 ^ (unsigned __int8)v15) & 0x40;
  v17 = ((unsigned __int8)v11 ^ (unsigned __int8)v15) & 0x20;
  v18 = v14 && HasRenderedBorder != CTopLevelWindow::HasRenderedBorder(v15);
  v19 = v17 || v16 || a2 || v18;
  v20 = (char *)(this + 89);
  v21 = !this[60] && *(_QWORD *)(*(_QWORD *)v20 + 144LL);
  v22 = CTopLevelWindow::UpdateMarginsDependentOnStyle((CTopLevelWindow *)this) | v12;
  if ( a3 || v22 || v27 || v19 || v21 || a4 )
  {
    if ( *(_QWORD *)(*(_QWORD *)v20 + 464LL) )
    {
      v26 = v22;
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl) )
      {
        v26 = a2 | v22;
      }
      if ( v26 )
      {
        CProjectionBorderVisualShim::UpdateRectFromWindow(*((CProjectionBorderVisualShim **)this[89] + 58), this[89]);
      }
      if ( a2 )
      {
        CProjectionBorderVisualShim::UpdateStyle(*((CCaptureBorderVisual ***)this[89] + 58));
      }
    }
    v25 = CTopLevelWindow::UpdateWindowVisuals(this);
    v9 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v25, 0x1197u, 0LL);
      goto LABEL_16;
    }
    v20 = (char *)(this + 89);
  }
  v23 = *(_QWORD *)(*(_QWORD *)v20 + 24LL);
  if ( v23 && ((v11 & 4) != 0) != (((_DWORD)this[73] & 4) != 0) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 448LL))(v23);
  }
LABEL_16:
  *a5 = v22;
  *a6 = v27;
  *a7 = v19;
  return v9;
}
