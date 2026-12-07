/*
 * XREFs of ??_GVIDMM_SCH_LOG@@AEAAPEAXI@Z
 * Callers:
 *     ?CreateSchLog@VIDMM_SCH_LOG@@SAJPEAVVIDMM_GLOBAL@@I_KPEAPEAV1@PEAPEAXPEA_KPEAVVIDMM_PROCESS@@W4VIDMM_SCH_LOG_TYPE@@@Z
 *     ?VidSchiDecrementHwQueueReference@@YAXPEAUVIDSCH_HW_QUEUE@@_N@Z
 *     ?VidSchiDestroyNodeSchedulingLog@@YAXPEAU_VIDSCH_NODE@@@Z
 *     VidSchiCreateNativeFenceLog
 *     VidSchiCreateNodeSchedulingLog
 * Callees:
 *     ??1VIDMM_SCH_LOG@@AEAA@XZ
 *     ??3@YAXPEAX@Z
 */

VIDMM_SCH_LOG *__fastcall VIDMM_SCH_LOG::`scalar deleting destructor'(VIDMM_SCH_LOG *this)
{
  VIDMM_SCH_LOG::~VIDMM_SCH_LOG(this);
  operator delete(this);
  return this;
}
