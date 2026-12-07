/*
 * XREFs of ?IsEquivalent@CDirectFlipInfo@@QEAA_NAEBV1@@Z
 * Callers:
 *     ?ApplyConfiguration@COverlayContext@@QEAAX_NPEAV?$vector@PEBVCVisual@@V?$allocator@PEBVCVisual@@@std@@@std@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CDirectFlipInfo::IsEquivalent(CDirectFlipInfo *this, const struct CDirectFlipInfo *a2)
{
  char v3; // dl

  if ( *((_QWORD *)this + 1) != *((_QWORD *)a2 + 1) )
  {
    return 0;
  }
  if ( *((_QWORD *)this + 2) != *((_QWORD *)a2 + 2) )
  {
    return 0;
  }
  if ( *((_QWORD *)this + 3) != *((_QWORD *)a2 + 3) )
  {
    return 0;
  }
  v3 = 1;
  if ( (*((_DWORD *)this + 13) == 1) != (*((_DWORD *)a2 + 13) == 1) )
  {
    return 0;
  }
  return v3;
}
