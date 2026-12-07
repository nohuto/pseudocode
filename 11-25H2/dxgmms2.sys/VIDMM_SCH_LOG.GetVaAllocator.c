/*
 * XREFs of ?GetVaAllocator@VIDMM_SCH_LOG@@QEAAPEAVCVirtualAddressAllocator@@XZ
 * Callers:
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?RecommitSchLog@VIDMM_SCH_LOG@@SAJPEAV1@@Z
 * Callees:
 *     ?AdapterId@VIDMM_GLOBAL@@QEBAKXZ
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 */

struct CVirtualAddressAllocator *__fastcall VIDMM_SCH_LOG::GetVaAllocator(VIDMM_GLOBAL **this)
{
  unsigned int v1; // eax
  unsigned int v2; // r8d
  VIDMM_PROCESS *v3; // r9

  v1 = VIDMM_GLOBAL::AdapterId(*this);
  return VIDMM_PROCESS::GetVirtualAddressAllocator(v3, v1, v2);
}
