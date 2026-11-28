/*
 * XREFs of ValidateSolarConfiguration @ 0x18059CB08
 * Callers:
 *     ?CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV?$unique_ptr@VITODScheduler@@U?$default_delete@VITODScheduler@@@std@@@std@@@Z @ 0x18059BE74 (-CreateTODSolarScheduler@@YAJAEBUTODSolarConfiguration@@AEAV-$unique_ptr@VITODScheduler@@U-$defa.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsValidWallpaperPath @ 0x18059C078 (IsValidWallpaperPath.c)
 */

__int64 __fastcall ValidateSolarConfiguration(__int64 *a1)
{
  __int64 v1; // rbx
  char v2; // si
  __int64 v3; // rbp
  char v4; // di
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  v2 = 0;
  v3 = a1[1];
  v4 = 0;
  if ( *a1 != v3 )
  {
    do
    {
      if ( !IsValidWallpaperPath((_WORD *)(v1 + 8)) )
      {
        v6 = 275LL;
        goto LABEL_18;
      }
      if ( *(_DWORD *)v1 )
      {
        if ( *(_DWORD *)v1 != 1 )
          return 2147942487LL;
        if ( v4 )
        {
          v6 = 283LL;
          goto LABEL_18;
        }
        v4 = 1;
      }
      else
      {
        if ( v2 )
        {
          v6 = 279LL;
          goto LABEL_18;
        }
        v2 = 1;
      }
      v1 += 40LL;
    }
    while ( v1 != v3 );
    if ( v2 && v4 )
      return 0LL;
  }
  v6 = 290LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\lib\\timeawarewallpaper\\lib\\timeawarewallpaper.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
