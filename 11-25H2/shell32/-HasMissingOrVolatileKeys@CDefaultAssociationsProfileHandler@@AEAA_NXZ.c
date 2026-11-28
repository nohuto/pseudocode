/*
 * XREFs of ?HasMissingOrVolatileKeys@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1805E281C
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1805E30E0 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800F86D4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z @ 0x1805E2AA0 (-IsKeyMissing@CDefaultAssociationsProfileHandler@@AEAA_NPEBG@Z.c)
 */

char __fastcall CDefaultAssociationsProfileHandler::HasMissingOrVolatileKeys(CDefaultAssociationsProfileHandler *this)
{
  CDefaultAssociationsProfileHandler *v2; // rcx
  char v3; // bl
  char v4; // si
  int v5; // eax
  int v6; // eax

  v3 = 0;
  if ( CDefaultAssociationsProfileHandler::IsKeyMissing(
         this,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts")
    || (v4 = 0,
        CDefaultAssociationsProfileHandler::IsKeyMissing(
          v2,
          L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations")) )
  {
    v4 = 1;
  }
  if ( !*((_BYTE *)this + 16) )
  {
    v5 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
           L"Dummy",
           0);
    if ( (v5 & 0x1FFF0000) == 0x70000 )
      v5 = (unsigned __int16)v5;
    *((_BYTE *)this + 17) = v5 == 1021;
    v6 = SHRegSetDWORD(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations",
           L"Dummy",
           0);
    if ( (v6 & 0x1FFF0000) == 0x70000 )
      v6 = (unsigned __int16)v6;
    *((_BYTE *)this + 18) = v6 == 1021;
    if ( !*((_BYTE *)this + 17) )
      SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts", L"Dummy");
    if ( !*((_BYTE *)this + 18) )
      SHDeleteValueW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations", L"Dummy");
    *((_BYTE *)this + 16) = 1;
  }
  if ( v4 || *((_BYTE *)this + 17) || *((_BYTE *)this + 18) )
    return 1;
  return v3;
}
