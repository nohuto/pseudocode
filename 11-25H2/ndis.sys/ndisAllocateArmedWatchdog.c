/*
 * XREFs of ?ndisAllocateArmedWatchdog@@YAPEAUNDISWATCHDOG__@@PEAXK0K_K@Z
 * Callers:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPauseFilterInner@@YAXPEAU_NDIS_FILTER_BLOCK@@K@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 * Callees:
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 */

struct NDISWATCHDOG__ *__fastcall ndisAllocateArmedWatchdog(
        unsigned int *a1,
        int a2,
        void *a3,
        unsigned int a4,
        unsigned __int64 a5)
{
  struct NDISWATCHDOG__ *Watchdog; // r14

  Watchdog = (struct NDISWATCHDOG__ *)ndisAllocateWatchdog();
  ndisArmWatchdog(Watchdog, a1, a2, a3, a4, a5);
  return Watchdog;
}
