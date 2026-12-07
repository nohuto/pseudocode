/*
 * XREFs of VidSchiUpdateDdiHwContextPriority
 * Callers:
 *     ?VidSchiCreateHwContextInternal@@YAPEAUVIDSCH_HW_CONTEXT@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_CONTEXT_DATA@@PEAVDXGCONTEXT@@@Z
 *     VidSchSetAbsolutePriorityHwContext
 *     VidSchSetInProcessPriorityHwContext
 *     VidSchSetPriorityHwContext
 * Callees:
 *     ?VidSchiUpdateHwQueueInteractiveState@@YAXPEAUVIDSCH_HW_CONTEXT@@W4_DXGK_SCHEDULING_PRIORITY_BAND@@1@Z
 *     VidSchiUpdateDdiHwContextPriorityLegacyModel
 *     VidSchiUpdateDdiHwContextPriorityUnifiedModel
 */

void __fastcall VidSchiUpdateDdiHwContextPriority(struct VIDSCH_HW_CONTEXT *a1)
{
  enum _DXGK_SCHEDULING_PRIORITY_BAND v1; // edi
  __int64 v3; // rcx

  v1 = *((_DWORD *)a1 + 26);
  v3 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(*(_QWORD *)(v3 + 24) + 7071LL) && *(_BYTE *)(v3 + 2155) )
  {
    VidSchiUpdateDdiHwContextPriorityUnifiedModel((__int64)a1);
  }
  else
  {
    VidSchiUpdateDdiHwContextPriorityLegacyModel((__int64)a1);
  }
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 24LL) + 7071LL) )
  {
    VidSchiUpdateHwQueueInteractiveState(a1, v1, *((enum _DXGK_SCHEDULING_PRIORITY_BAND *)a1 + 26));
  }
}
