/*
 * XREFs of ?VidSchiIncrementHwContextReference@@YAXPEAUVIDSCH_HW_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiCollectTdrPayloadEngineTimeout@@YAXPEAU_VIDSCH_NODE@@PEAU_DXGK_TDR_PAYLOAD_ENGINE_TIMEOUT@@@Z
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     VidSchCreateHwQueue
 * Callees:
 *     <none>
 */

void __fastcall VidSchiIncrementHwContextReference(struct VIDSCH_HW_CONTEXT *a1)
{
  if ( _InterlockedIncrement((volatile signed __int32 *)a1 + 10) == 1 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*((_QWORD *)a1 + 1) + 24LL));
  }
}
