/*
 * XREFs of ?LegacyPresentRequired@COverlayContext@@AEBA_NXZ
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?SyncLock@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@II_N@Z
 * Callees:
 *     <none>
 */

char __fastcall COverlayContext::LegacyPresentRequired(COverlayContext *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_QWORD *)this + 1586) == *((_QWORD *)this + 1585)
    && *((_BYTE *)this + 19088)
    && !*((_BYTE *)this + 19089)
    && (*((int *)this + 4876) < 2200 || *((_BYTE *)this + 19565) || (*((_DWORD *)this + 13) & 0x40000) == 0) )
  {
    return 1;
  }
  return v1;
}
