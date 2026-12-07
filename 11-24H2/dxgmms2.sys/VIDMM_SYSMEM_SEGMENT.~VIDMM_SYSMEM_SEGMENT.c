/*
 * XREFs of ??1VIDMM_SYSMEM_SEGMENT@@UEAA@XZ
 * Callers:
 *     ??_GVIDMM_SYSMEM_SEGMENT@@UEAAPEAXI@Z
 * Callees:
 *     ??1VIDMM_SEGMENT@@UEAA@XZ
 */

void __fastcall VIDMM_SYSMEM_SEGMENT::~VIDMM_SYSMEM_SEGMENT(void **this, __int64 a2, __int64 a3)
{
  *this = &VIDMM_SYSMEM_SEGMENT::`vftable';
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 88;
  }
  VIDMM_SEGMENT::~VIDMM_SEGMENT(this, a2, a3);
}
