/*
 * XREFs of ?EndTemporaryResourceAccess@VIDMM_APERTURE_SEGMENT@@UEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAU_MDL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnmapTemporaryResource@VIDMM_APERTURE_SEGMENT@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAU_MDL@@@Z
 *     ?VidMmiGetLogicalAddress@@YA_KPEAX_K@Z
 */

void __fastcall VIDMM_APERTURE_SEGMENT::EndTemporaryResourceAccess(
        VIDMM_GLOBAL **this,
        void **a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        struct _MDL *a5)
{
  unsigned __int64 LogicalAddress; // rax

  VIDMM_APERTURE_SEGMENT::UnmapTemporaryResource(this, (struct VIDMM_GLOBAL_ALLOC *)a2, a3, a4, a5);
  if ( *((_BYTE *)this[3] + 40107) )
  {
    if ( a5 != (struct _MDL *)this[38] )
    {
      LogicalAddress = VidMmiGetLogicalAddress(a2[49], a3);
      SysMmUnmapIommuRange(*(_QWORD *)(*((_QWORD *)this[3] + 3) + 224LL), LogicalAddress, (__int64)a5, 0LL);
    }
  }
}
