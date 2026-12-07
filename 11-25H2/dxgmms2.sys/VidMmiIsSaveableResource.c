/*
 * XREFs of ?VidMmiIsSaveableResource@@YA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC@@@Z
 */

bool __fastcall VidMmiIsSaveableResource(const struct VIDMM_PHYSICAL_ALLOC *a1)
{
  return VIDMM_SEGMENT::IsMovableResourceNoDisplayingCB(a1);
}
