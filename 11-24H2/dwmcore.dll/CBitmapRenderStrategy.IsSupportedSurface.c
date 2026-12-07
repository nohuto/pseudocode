/*
 * XREFs of ?IsSupportedSurface@CBitmapRenderStrategy@@SA_NPEBVCResource@@@Z
 * Callers:
 *     ?FindCommonRenderStrategy@CSurfaceBrush@@KAPEBVCSurfaceRenderStrategy@1@PEBVCResource@@@Z
 * Callees:
 *     ?IsOfType@CPrimitiveGroup@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CBitmapRenderStrategy::IsSupportedSurface(const struct CResource *a1)
{
  bool (__fastcall *v2)(__int64, int); // rax
  bool v3; // al
  char v4; // bl

  v2 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)a1 + 64LL);
  if ( v2 == CPrimitiveGroup::IsOfType )
  {
    v3 = CPrimitiveGroup::IsOfType((__int64)a1, 41);
  }
  else
  {
    v3 = v2((__int64)a1, 41);
  }
  v4 = 0;
  if ( v3 || (*(unsigned __int8 (__fastcall **)(const struct CResource *, __int64))(*(_QWORD *)a1 + 64LL))(a1, 13LL) )
  {
    return 1;
  }
  return v4;
}
