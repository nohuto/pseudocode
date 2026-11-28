/*
 * XREFs of UrlCompareW @ 0x1800FF6C0
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18001C490 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18002CE60 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x18002F3C0 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

int __stdcall UrlCompareW(PCWSTR psz1, PCWSTR psz2, BOOL fIgnoreSlash)
{
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  _WORD v12[68]; // [rsp+20h] [rbp-E0h] BYREF
  PCWSTR psz2a; // [rsp+A8h] [rbp-58h]
  int v14; // [rsp+B0h] [rbp-50h]
  _WORD v15[68]; // [rsp+C0h] [rbp-40h] BYREF
  PCWSTR psz1a; // [rsp+148h] [rbp+48h]
  int v17; // [rsp+150h] [rbp+50h]

  if ( !psz1 || !psz2 )
    return StrCmpW(psz1, psz2);
  v15[0] = 0;
  psz1a = v15;
  v17 = 65;
  psz2a = v12;
  v12[0] = 0;
  v14 = 65;
  if ( ShStrW::SetStr((ShStrW *)v15, psz1) < 0
    || ShStrW::SetStr((ShStrW *)v12, psz2) < 0
    || (int)SHUrlUnescapeW((unsigned __int16 *)psz1a, 0) < 0
    || (int)SHUrlUnescapeW((unsigned __int16 *)psz2a, 0) < 0 )
  {
    ShStrW::Reset((ShStrW *)v12);
    ShStrW::Reset((ShStrW *)v15);
    return StrCmpW(psz1, psz2);
  }
  if ( fIgnoreSlash )
  {
    v6 = -1LL;
    if ( *psz1a )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( psz1a[v7] );
      v8 = (unsigned int)(v7 - 1);
      if ( psz1a[v8] == 47 )
        psz1a[v8] = 0;
    }
    if ( *psz2a )
    {
      do
        ++v6;
      while ( psz2a[v6] );
      v9 = (unsigned int)(v6 - 1);
      if ( psz2a[v9] == 47 )
        psz2a[v9] = 0;
    }
  }
  v10 = StrCmpW(psz1a, psz2a);
  if ( psz2a != v12 )
    LocalFree((HLOCAL)psz2a);
  psz2a = v12;
  v12[0] = 0;
  v14 = 65;
  if ( psz1a != v15 )
    LocalFree((HLOCAL)psz1a);
  return v10;
}
