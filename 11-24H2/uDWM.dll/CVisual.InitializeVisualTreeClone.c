/*
 * XREFs of ?InitializeVisualTreeClone@CVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callers:
 *     ?CloneVisualTree@CClientArea@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CSpriteVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CVisual@@UEAAJPEAPEAV1@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CWindowTarget@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CContainerVisual@@QEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CDWriteText@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 * Callees:
 *     ?SetBorderMode@CVisual@@QEAAXW4Enum@MilBitmapBorderMode@@@Z
 *     ?SetInterpolationMode@CVisual@@QEAAXW4Enum@MilBitmapInterpolationMode@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetScale@CVisual@@QEAAXMM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::InitializeVisualTreeClone(__int64 a1, struct tagPOINT *a2)
{
  void (__fastcall *v4)(CVisual *, double); // rax

  CVisual::SetOffset(a2, (const struct tagPOINT *)(a1 + 64));
  (*(void (__fastcall **)(struct tagPOINT *, __int64))(*(_QWORD *)a2 + 80LL))(a2, a1 + 72);
  CVisual::SetScale((CVisual *)a2, *(float *)(a1 + 112), *(float *)(a1 + 116));
  CVisual::SetRTLMirror((CVisual *)a2, *(_BYTE *)(a1 + 36) & 1);
  CVisual::SetInterpolationMode((CVisual *)a2, *(_DWORD *)(a1 + 132));
  CVisual::SetBorderMode((CVisual *)a2, *(_DWORD *)(a1 + 136));
  v4 = *(void (__fastcall **)(CVisual *, double))(*(_QWORD *)a2 + 88LL);
  if ( v4 == CVisual::SetOpacity )
  {
    CVisual::SetOpacity((CVisual *)a2, *(double *)(a1 + 120));
  }
  else
  {
    ((void (__fastcall *)(struct tagPOINT *))v4)(a2);
  }
  return 0LL;
}
