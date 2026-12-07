/*
 * XREFs of ?IsValidMaskResource@CMaskBrush@@CA_NPEBVCResource@@@Z
 * Callers:
 *     ?GetBrushParameters@CMaskBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?ProcessSetMask@CMaskBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MASKBRUSH_SETMASK@@@Z
 * Callees:
 *     ?IsOfType@CNineGridBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSurfaceBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CMaskBrush::IsValidMaskResource(const struct CResource *a1)
{
  bool (__fastcall *v2)(__int64, int); // rax
  bool v3; // al
  char v4; // di
  bool (__fastcall *v6)(__int64, int); // rax
  bool (__fastcall *v8)(__int64, int); // rax

  v2 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 64LL);
  if ( v2 == CSurfaceBrush::IsOfType )
  {
    v3 = CSurfaceBrush::IsOfType((__int64)a1, 167);
  }
  else if ( v2 == CNineGridBrush::IsOfType )
  {
    v3 = CNineGridBrush::IsOfType((__int64)a1, 167);
  }
  else
  {
    v3 = v2((__int64)a1, 167);
  }
  v4 = 0;
  if ( v3 )
  {
    return 1;
  }
  v6 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 64LL);
  if ( v6 == CNineGridBrush::IsOfType ? CNineGridBrush::IsOfType((__int64)a1, 71) : v6((__int64)a1, 71) )
  {
    return 1;
  }
  v8 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 64LL);
  if ( v8 == CNineGridBrush::IsOfType ? CNineGridBrush::IsOfType((__int64)a1, 111) : v8((__int64)a1, 111) )
  {
    return 1;
  }
  return v4;
}
