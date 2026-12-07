/*
 * XREFs of ??1VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO@@QEAA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_EVIDMM_PROCESS_COMMITMENT_INFO@@QEAAPEAXI@Z
 */

void __fastcall VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO::~VIDMM_PROCESS_PHYSICAL_ADAPTER_INFO(
        VIDMM_PROCESS_COMMITMENT_INFO **this,
        struct VIDMM_HEAP_ALLOC *a2)
{
  VIDMM_PROCESS_COMMITMENT_INFO *v3; // rcx

  v3 = *this;
  if ( v3 )
  {
    VIDMM_PROCESS_COMMITMENT_INFO::`vector deleting destructor'(v3, a2);
  }
  *this = 0LL;
}
