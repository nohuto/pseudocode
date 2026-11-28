/*
 * XREFs of RefreshOverlayImages @ 0x1800FE258
 * Callers:
 *     IconCacheFlush @ 0x1800D89E4 (IconCacheFlush.c)
 *     SHELL32_RefreshOverlayImages @ 0x18030AEA0 (SHELL32_RefreshOverlayImages.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x1800FE578 (IconOverlayManagerInit.c)
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z @ 0x1800FE740 (-RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 RefreshOverlayImages()
{
  __int64 result; // rax
  CFSIconOverlayManager *v1; // rbx
  __int64 v2; // rdx

  result = IconOverlayManagerInit();
  if ( (_DWORD)result )
  {
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180762A00 + 8LL))(qword_180762A00);
    v1 = qword_180762A00;
    v2 = g_fLoadExternalOverlays != 0 ? 3 : 0;
    if ( *(__int64 (__fastcall **)(CFSIconOverlayManager *__hidden, unsigned int))(*(_QWORD *)qword_180762A00 + 40LL) == CFSIconOverlayManager::RefreshOverlayImages )
      CFSIconOverlayManager::RefreshOverlayImages(qword_180762A00, v2);
    else
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180762A00 + 40LL))(
        qword_180762A00,
        v2);
    return (*(__int64 (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
