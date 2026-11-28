/*
 * XREFs of ?GetSQMIDForPKEY@@YAIAEBU_tagpropertykey@@@Z @ 0x180482CF4
 * Callers:
 *     ?FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z @ 0x180310D4C (-FireSQMTopViewSettingsSaved@@YAXPEAUITopViewDescription@@PEAUIUnknown@@AEBUTOPVIEWKEY@@@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804C1D70 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180130EF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 */

__int64 __fastcall GetSQMIDForPKEY(const struct _tagpropertykey *a1)
{
  unsigned int v1; // r10d
  const struct _tagpropertykey *v2; // r11
  __int64 v3; // r9
  int v4; // eax
  unsigned int v5; // r9d
  unsigned int v6; // r10d
  unsigned int v7; // ecx

  v1 = -1;
  v2 = a1;
  v3 = 0LL;
  do
  {
    if ( (unsigned int)v3 >= 0x2C )
      break;
    v4 = operator==((__int64)v2, (__int64)*(&off_1806416D0 + v3));
    v7 = v5;
    if ( !v4 )
      v7 = v6;
    v3 = v5 + 1;
    v1 = v7;
  }
  while ( v7 == -1 );
  return v1;
}
