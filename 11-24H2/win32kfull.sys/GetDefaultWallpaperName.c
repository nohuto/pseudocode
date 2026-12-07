/*
 * XREFs of ?GetDefaultWallpaperName@@YAXPEAGI@Z
 * Callers:
 *     LoadWallpaperFilenameFromRegistry
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 */

void __fastcall GetDefaultWallpaperName(char *a1, unsigned int a2)
{
  wchar_t *v4; // r8
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  RtlGetNtProductType((PNT_PRODUCT_TYPE)&v9);
  v4 = L"winnt";
  if ( v9 != 1 )
  {
    v4 = (wchar_t *)L"lanmannt";
  }
  v5 = a2;
  RtlStringCchCopyW(a1, a2, (char *)v4);
  v7 = *(_QWORD *)(W32GetUserSessionState(v6) + 21056);
  if ( *(unsigned __int8 *)(v7 + 7003)
     * (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 7002LL) > 4 )
  {
    RtlStringCchCatW((unsigned __int16 *)a1, v5, (char *)L"256");
  }
}
