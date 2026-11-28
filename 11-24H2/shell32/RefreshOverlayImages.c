/*
 * XREFs of RefreshOverlayImages @ 0x1801033A8
 * Callers:
 *     IconCacheFlush @ 0x180073E14 (IconCacheFlush.c)
 *     SHELL32_RefreshOverlayImages @ 0x180303E80 (SHELL32_RefreshOverlayImages.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x1801036C8 (IconOverlayManagerInit.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x180103890 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  CFSIconOverlayManager *v1; // rbx
  __int64 v2; // rdx

  result = IconOverlayManagerInit();
  if ( (_DWORD)result )
  {
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180747788 + 8LL))(qword_180747788);
    v1 = qword_180747788;
    v2 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    if ( *(__int64 (__fastcall **)(CFSIconOverlayManager *__hidden, unsigned int))(*(_QWORD *)qword_180747788 + 40LL) == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_180747788, v2);
    else
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180747788 + 40LL))(
        qword_180747788,
        v2);
    return (*(__int64 (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
