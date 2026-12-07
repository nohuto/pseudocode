/*
 * XREFs of ?RestoreFromPurge@VIDMM_PHYSICAL_ADAPTER@@QEAAXXZ
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 * Callees:
 *     ?RestoreFromPurge@VIDMM_APERTURE_SEGMENT@@UEAAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_PHYSICAL_ADAPTER::RestoreFromPurge(VIDMM_PHYSICAL_ADAPTER *this)
{
  __int64 i; // rbx
  VIDMM_APERTURE_SEGMENT *v3; // rcx
  void (*v4)(void); // rax

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 16); i = (unsigned int)(i + 1) )
  {
    v3 = *(VIDMM_APERTURE_SEGMENT **)(*((_QWORD *)this + 206) + 8 * i);
    v4 = *(void (**)(void))(*(_QWORD *)v3 + 144LL);
    if ( (char *)v4 == (char *)VIDMM_APERTURE_SEGMENT::RestoreFromPurge )
    {
      VIDMM_APERTURE_SEGMENT::RestoreFromPurge(v3);
    }
    else
    {
      v4();
    }
  }
}
