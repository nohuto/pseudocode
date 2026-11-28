/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z @ 0x1801215B8
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180188694 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 * Callees:
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ @ 0x18001AD30 (-GetCount@CMultimonWallpaperState@@QEBAHXZ.c)
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z @ 0x1801216AC (-CreateAndCacheIconOverlay@@YAJPEAV-$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z.c)
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z @ 0x1801220AC (-Search@-$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z @ 0x1802C3B78 (--$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z.c)
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(
        __int64 a1,
        CMultimonWallpaperState *a2,
        __int64 a3,
        char a4,
        char a5)
{
  int i; // ebx
  int v10; // r8d
  struct _GUID *v11; // rdi
  int v12; // r8d
  int v13; // r9d
  _DWORD v15[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-88h] BYREF

  for ( i = 0; i < *(_DWORD *)a3; ++i )
  {
    if ( (int)CMultimonWallpaperState::GetCount(a2) >= 11 )
    {
      v15[0] = v10 - i;
      CloudFilesTelemetry::IconOverlayHandlers_SizeLimitExceed<int>(v15);
      return 0LL;
    }
    v11 = 0LL;
    if ( i >= 0 )
      v11 = (struct _GUID *)(*(_QWORD *)(a3 + 8) + (unsigned int)(*(_DWORD *)(a3 + 20) * i));
    SHStringFromGUIDW(v11, v16, 39LL);
    if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, v11) < 0 )
    {
      LOBYTE(v13) = a5;
      LOBYTE(v12) = a4;
      CreateAndCacheIconOverlay((_DWORD)a2, a3, v12, v13, i, v11);
    }
  }
  return 0LL;
}
