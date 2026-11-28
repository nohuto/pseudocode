/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x1800A8D40
 * Callers:
 *     SHRegCreateUSKeyW @ 0x1800A8C60 (SHRegCreateUSKeyW.c)
 *     SHRegSetUSValueW @ 0x1800A9550 (SHRegSetUSValueW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(WCHAR *a1, char a2, unsigned int a3, HKEY *a4)
{
  int v7; // esi
  unsigned int Key; // edi
  int v10; // r14d
  HKEY v12; // rcx

  v7 = a2 & 3;
  Key = 0;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v10 = a2 & 0xC;
  if ( v10 )
  {
    Key = RegCreateKeyExInternalW((void *)0xFFFFFFFF80000002LL, a1, 0, &word_1802A2938, 0, a3, 0LL, a4 + 2, 0LL);
    if ( Key )
      goto LABEL_6;
  }
  else
  {
    a4[3] = HKEY_LOCAL_MACHINE;
  }
  if ( v7 )
  {
    Key = RegCreateKeyExInternalW((void *)0xFFFFFFFF80000001LL, a1, 0, &word_1802A2938, 0, a3, 0LL, a4, 0LL);
    goto LABEL_7;
  }
LABEL_6:
  a4[1] = HKEY_CURRENT_USER;
LABEL_7:
  if ( !Key )
  {
    if ( v10 && v7 || (int)StringCchCopyW((char *)a4 + 32, 256LL, (char *)a1) >= 0 )
      return Key;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v12 = a4[2];
  if ( v12 )
    RegCloseKey(v12);
  return Key;
}
