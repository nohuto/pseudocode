/*
 * XREFs of ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800FE020
 * Callers:
 *     ?InitUI@AutoPlayTile@@QEAAJPEBG00@Z @ 0x1800B757C (-InitUI@AutoPlayTile@@QEAAJPEBG00@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C33C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CreateBitmapFromIcon @ 0x1800C084C (CreateBitmapFromIcon.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1800FEE80 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x180373F7C (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 */

int __fastcall AutoPlayTile::_GetIconFromPath(AutoPlayTile *this, char *a2, HBITMAP *a3)
{
  WCHAR *v3; // rcx
  __int64 v6; // r9
  WCHAR v7; // ax
  WCHAR *v8; // rax
  int result; // eax
  UINT nIconSize; // ebx
  int v11; // eax
  int v12; // edx
  int v13; // edx
  unsigned int v14; // eax
  bool v15; // r9
  int v16; // edx
  __int64 v17; // rdx
  void **v18; // r8
  HICON phiconLarge; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v20; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v22[264]; // [rsp+250h] [rbp+150h] BYREF

  *a3 = 0LL;
  v3 = pszIconFile;
  phiconLarge = 0LL;
  v6 = 260LL;
  do
  {
    if ( v6 == -2147483386 )
      break;
    v7 = *(WCHAR *)((char *)v3 + a2 - (char *)pszIconFile);
    if ( !v7 )
      break;
    *v3++ = v7;
    --v6;
  }
  while ( v6 );
  v8 = v3 - 1;
  if ( v6 )
    v8 = v3;
  *v8 = 0;
  result = v6 == 0 ? 0x8007007A : 0;
  if ( v6 )
  {
    if ( (nIconSize = DirectUI::RelPixToPixel((DirectUI *)0x20, (int)a2),
          v11 = PathParseIconLocationW(pszIconFile),
          !SHDefExtractIconW(pszIconFile, v11, 0x28u, &phiconLarge, 0LL, nIconSize))
      && phiconLarge
      || (result = StringCchCopyW((char *)pszIconFile, 260LL, a2), result >= 0)
      && (result = SHExpandEnvironmentStringsW(pszIconFile, v22, 260LL), result >= 0)
      && (v14 = DirectUI::RelPixToPixel((DirectUI *)0x20, v13),
          result = CreateIconFromImagePathWithWIC(0LL, v22, v14, v15, &phiconLarge),
          result >= 0)
      && phiconLarge )
    {
      v20.cx = DirectUI::RelPixToPixel((DirectUI *)0x20, v12);
      v20.cy = DirectUI::RelPixToPixel((DirectUI *)0x20, v16);
      return CreateBitmapFromIcon(phiconLarge, v17, v18, &v20, a3);
    }
  }
  return result;
}
