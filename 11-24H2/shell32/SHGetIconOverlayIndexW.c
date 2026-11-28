/*
 * XREFs of SHGetIconOverlayIndexW @ 0x180103500
 * Callers:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ @ 0x180041F0C (-_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ.c)
 *     SHGetIconOverlayIndexA @ 0x1802C4080 (SHGetIconOverlayIndexA.c)
 * Callees:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z @ 0x180037960 (-OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z.c)
 *     IconOverlayManagerInit @ 0x1801036C8 (IconOverlayManagerInit.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __stdcall SHGetIconOverlayIndexW(LPCWSTR pszIconPath, int iIconIndex)
{
  int v2; // edi
  signed int CachedImageIndexW; // ebx
  CFSIconOverlayManager *v4; // rsi
  __int64 (__fastcall *v5)(CFSIconOverlayManager *, unsigned int, unsigned int *, int); // rax
  int v6; // eax
  int v8; // [rsp+30h] [rbp-18h] BYREF

  v2 = -1;
  if ( pszIconPath )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, iIconIndex, 0);
  }
  else
  {
    switch ( iIconIndex )
    {
      case -4:
        CachedImageIndexW = dword_180742774;
        break;
      case -3:
        CachedImageIndexW = dword_180742764;
        break;
      case 268435454:
        CachedImageIndexW = dword_180742754;
        break;
      case 268435455:
        CachedImageIndexW = dword_180742744;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180747788 + 40LL))(
        qword_180747788,
        3LL);
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180747788 + 8LL))(qword_180747788);
    v4 = qword_180747788;
    v8 = -1;
    v5 = *(__int64 (__fastcall **)(CFSIconOverlayManager *, unsigned int, unsigned int *, int))(*(_QWORD *)qword_180747788
                                                                                              + 56LL);
    if ( v5 == CFSIconOverlayManager::OverlayIndexFromImageIndex )
      v6 = CFSIconOverlayManager::OverlayIndexFromImageIndex(qword_180747788, CachedImageIndexW, (unsigned int *)&v8, 1);
    else
      v6 = v5(qword_180747788, CachedImageIndexW, (unsigned int *)&v8, 1);
    if ( v6 >= 0 )
      v2 = v8;
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
