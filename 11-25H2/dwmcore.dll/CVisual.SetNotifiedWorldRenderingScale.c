/*
 * XREFs of ?SetNotifiedWorldRenderingScale@CVisual@@QEAAXM@Z
 * Callers:
 *     ?IssueContextUpdateNotification@CVisual@@IEAAXMAEBUD2D_VECTOR_2F@@@Z
 * Callees:
 *     ?SetData@CSparseStorage@@QEAAXIIPEBX@Z
 */

// local variable allocation has failed, the output may be wrong!
void __fastcall CVisual::SetNotifiedWorldRenderingScale(CVisual *this, double a2)
{
  struct CSparseStorage::AllocatedStorage **v2; // rcx
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = LODWORD(a2);
  v2 = (struct CSparseStorage::AllocatedStorage **)((char *)this + 224);
  if ( _mm_cvtsi128_si32(*(__m128i *)&a2) == LODWORD(`CVisual::SetWorldRenderingScaleOverride'::`2'::sc_defaultValue) )
  {
    *((_DWORD *)*v2 + 1) &= ~0x1000000u;
  }
  else
  {
    CSparseStorage::SetData(v2, 8, 4u, &v3);
  }
}
