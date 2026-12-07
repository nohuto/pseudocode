/*
 * XREFs of SHGetIconOverlayIndexW
 * Callers:
 *     ?_EnsureReadPropertyBag@CMergedFldrNamespace@@IEAAXXZ
 *     SHGetIconOverlayIndexA
 * Callees:
 *     ?OverlayIndexFromImageIndex@CFSIconOverlayManager@@UEAAJHPEAHH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IconOverlayManagerInit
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
        CachedImageIndexW = dword_18075D874;
        break;
      case -3:
        CachedImageIndexW = dword_18075D864;
        break;
      case 268435454:
        CachedImageIndexW = dword_18075D854;
        break;
      case 268435455:
        CachedImageIndexW = dword_18075D844;
        break;
      default:
        return v2;
    }
  }
  if ( CachedImageIndexW >= 0 && (unsigned int)IconOverlayManagerInit() )
  {
    if ( !g_fLoadExternalOverlays )
    {
      (*(void (__fastcall **)(CFSIconOverlayManager *, __int64))(*(_QWORD *)qword_180762A00 + 40LL))(
        qword_180762A00,
        3LL);
    }
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)qword_180762A00 + 8LL))(qword_180762A00);
    v4 = qword_180762A00;
    v8 = -1;
    v5 = *(__int64 (__fastcall **)(CFSIconOverlayManager *, unsigned int, unsigned int *, int))(*(_QWORD *)qword_180762A00
                                                                                              + 56LL);
    if ( v5 == CFSIconOverlayManager::OverlayIndexFromImageIndex )
    {
      v6 = CFSIconOverlayManager::OverlayIndexFromImageIndex(qword_180762A00, CachedImageIndexW, (unsigned int *)&v8, 1);
    }
    else
    {
      v6 = v5(qword_180762A00, CachedImageIndexW, (unsigned int *)&v8, 1);
    }
    if ( v6 >= 0 )
    {
      v2 = v8;
    }
    (*(void (__fastcall **)(CFSIconOverlayManager *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
