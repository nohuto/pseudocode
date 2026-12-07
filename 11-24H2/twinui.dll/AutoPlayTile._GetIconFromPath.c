/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z
 * Callees:
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z
 *     ?RelPixToPixel@DirectUI@@YAHH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 */

__int64 __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  WCHAR *v3; // rcx
  __int64 v6; // r9
  WCHAR v7; // ax
  WCHAR *v8; // rax
  __int64 result; // rax
  UINT nIconSize; // ebx
  int v11; // eax
  unsigned __int32 v12; // eax
  __int64 v13; // r9
  __int64 v14; // rdx
  void **v15; // r8
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v17; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v19[264]; // [rsp+250h] [rbp+150h] BYREF

  *a3 = 0LL;
  v3 = pszIconFile;
  phiconLarge = 0LL;
  v6 = 260LL;
  do
  {
    if ( v6 == -2147483386 )
    {
      break;
    }
    v7 = *(WCHAR *)((char *)v3 + a2 - (char *)pszIconFile);
    if ( !v7 )
    {
      break;
    }
    *v3++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v3 - 1;
  if ( v6 )
  {
    v8 = v3;
  }
  *v8 = 0;
  result = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20),
          v11 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v11, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), (int)result >= 0)
      && (result = SHExpandEnvironmentStringsW((__int64)pszIconFile, (__int64)v19, 260LL), (int)result >= 0)
      && (v12 = DirectUI::RelPixToPixel((DirectUI *)0x20),
          result = CreateIconFromImagePathWithWIC(0LL, v19, v12, v13, &phiconLarge),
          (int)result >= 0)
      && phiconLarge )
    {
      v17.cx = DirectUI::RelPixToPixel((DirectUI *)0x20);
      v17.cy = DirectUI::RelPixToPixel((DirectUI *)0x20);
      return CreateBitmapFromIcon(phiconLarge, v14, v15, &v17, a3);
    }
  }
  return result;
}
