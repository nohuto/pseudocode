/*
 * XREFs of ?GetOverlayIconInformation@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N3@Z
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z
 *     ?CreateAndCacheIconOverlay@@YAJPEAV?$CDSA@UFSIconOverlay@@@@PEAU_DCA@@_N2HPEBU_GUID@@@Z
 *     ?GetCount@CMultimonWallpaperState@@QEBAHXZ
 *     ?Search@?$CDSA_Base@U_GUID@@@@QEBAHPEBU_GUID@@HP6AH00_J@Z1I@Z
 *     __security_check_cookie
 */

__int64 __fastcall CFSIconOverlayManager::GetOverlayIconInformation(
        HDSA *a1,
        CMultimonWallpaperState *a2,
        __int64 a3,
        char a4,
        char a5)
{
  int i; // ebx
  __int64 v10; // rdx
  int v11; // r8d
  struct _GUID *v12; // rdi
  __int64 v13; // r8
  int v15[4]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v16[80]; // [rsp+40h] [rbp-88h] BYREF

  for ( i = 0; i < *(_DWORD *)a3; ++i )
  {
    if ( (int)CMultimonWallpaperState::GetCount(a2) >= 11 )
    {
      v13 = (unsigned int)(v11 - i);
      v15[0] = v13;
      CloudFilesTelemetry::IconOverlayHandlers_SizeLimitExceed<int>(v15, v10, v13);
      return 0LL;
    }
    v12 = 0LL;
    if ( i >= 0 )
    {
      v12 = (struct _GUID *)(*(_QWORD *)(a3 + 8) + (unsigned int)(*(_DWORD *)(a3 + 20) * i));
    }
    SHStringFromGUIDW((__int64)v12, (__int64)v16, 39LL);
    if ( !a1 || (int)CDSA_Base<_GUID>::Search(a1, v12) < 0 )
    {
      CreateAndCacheIconOverlay((HDSA *)a2, a3, a4, a5, i, v12);
    }
  }
  return 0LL;
}
