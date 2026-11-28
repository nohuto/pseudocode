/*
 * XREFs of ?EnableExternalOverlayIdentifiers@@YAXXZ @ 0x180103A0C
 * Callers:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x180037960 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180103890 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void EnableExternalOverlayIdentifiers(void)
{
  int v0; // ebx

  g_fLoadExternalOverlays = 1;
  v0 = SHGlobalCounterGetValue(GLOBALCOUNTER_OVERLAYMANAGER) + 1;
  if ( v0 != g_lOverlayMgrPerProcessCount )
  {
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180747788 + 48LL))(qword_180747788);
    g_lOverlayMgrPerProcessCount = v0;
  }
}
