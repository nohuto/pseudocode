/*
 * XREFs of ?Alloc@CObjectCache@@QEAAPEAX_K@Z
 * Callers:
 *     ?Create@CColorDrawListBrush@@SAJAEBU_D3DCOLORVALUE@@PEAPEAV1@@Z
 *     ?Create@CEmptyRegionDrawListBrush@@SAJPEAVCDrawingContext@@AEBUD2D_RECT_F@@$$QEAV?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@PEAPEAV1@@Z
 *     ?Create@CPrimitiveGroupDrawListBrush@@SAJPEAVCPrimitiveGroupDrawListGenerator@@USamplerMode@@PEAPEAV1@@Z
 *     ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 *     ?Create@CSpectreCallbackRenderer@@SAJPEAUISpectreWorld@@AEBUD2D_MATRIX_4X4_F@@AEBUD2D_VECTOR_3F@@MMV?$span@PEAVCLight@@$0?0@gsl@@PEAPEAV1@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CObjectCache::Alloc(CObjectCache *this, SIZE_T a2)
{
  _QWORD *result; // rax
  int v4; // ecx
  HANDLE ProcessHeap; // rax

  result = 0LL;
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
  {
    result = (_QWORD *)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = *result;
    *((_DWORD *)this + 1) = v4 - 1;
  }
  if ( !result )
  {
    ProcessHeap = GetProcessHeap();
    return HeapAlloc(ProcessHeap, 0, a2);
  }
  return result;
}
