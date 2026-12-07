/*
 * XREFs of ?TryPageInDevice@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@QEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?PageInDeviceInternal@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 *     ?StartPreparation@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4VIDMM_OPERATION@@@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 */

__int64 __fastcall VIDMM_GLOBAL::TryPageInDevice(
        ADAPTER_RENDER **this,
        struct VIDMM_DEVICE *a2,
        char a3,
        bool *a4,
        struct VIDMM_ALLOC **a5)
{
  int v9; // ebx
  void (*v10)(void *); // r8

  VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 0x74u);
  v9 = VIDMM_GLOBAL::PageInDeviceInternal(this, a2, a3, a4, a5);
  VIDMM_GLOBAL::EndPreparation((VIDMM_GLOBAL *)this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
  if ( v9 >= 0 )
  {
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle((VIDMM_GLOBAL *)this, 0xFFFFFFFF, v10);
  }
  return (unsigned int)v9;
}
