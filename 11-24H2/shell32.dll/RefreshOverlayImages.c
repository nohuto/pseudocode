/*
 * XREFs of RefreshOverlayImages
 * Callers:
 *     IconCacheFlush
 *     SHELL32_RefreshOverlayImages
 * Callees:
 *     ?RefreshOverlayImages@CFSIconOverlayManager@@UEAAJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IconOverlayManagerInit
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
    if ( *(__int64 (__fastcall **)(RTL_SRWLOCK *, int))(*(_QWORD *)qword_180747788 + 40LL) == CFSIconOverlayManager::RefreshOverlayImages )
    {
      CFSIconOverlayManager::RefreshOverlayImages((RTL_SRWLOCK *)qword_180747788, v2);
    }
    else
    {
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180747788 + 40LL))(
        qword_180747788,
        v2);
    }
    return (*(__int64 (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
