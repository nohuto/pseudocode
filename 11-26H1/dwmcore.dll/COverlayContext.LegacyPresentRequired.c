/*
 * XREFs of ?LegacyPresentRequired@COverlayContext@@IEBA_NXZ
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
  if ( *((_QWORD *)this + 1587) == *((_QWORD *)this + 1586)
    && *((_BYTE *)this + 19052)
    && !*((_DWORD *)this + 4762)
    && (*((int *)this + 4854) < 2200 || *((_BYTE *)this + 48) || (*((_DWORD *)this + 3) & 0x40000) == 0) )
  {
    return 1;
  }
  return v1;
}
