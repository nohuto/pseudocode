/*
 * XREFs of ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006F3A0
 * Callers:
 *     SHRegSetUSValueW @ 0x18006F220 (SHRegSetUSValueW.c)
 *     SHRegCreateUSKeyW @ 0x18006F2D0 (SHRegCreateUSKeyW.c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

__int64 __fastcall _PrivCreateNonRelativeUSKeyW(const unsigned __int16 *a1, char a2, int a3, HKEY *a4)
{
  int v7; // ebp
  int v9; // r14d
  unsigned int Key; // edi
  __int64 v11; // rdx
  _WORD *v12; // rcx
  __int64 v13; // rax
  HKEY v15; // rcx

  v7 = a2 & 3;
  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a3;
  v9 = a2 & 0xC;
  if ( v9 )
  {
    Key = RegCreateKeyExInternalW(
            (void *)0xFFFFFFFF80000002LL,
            a1,
            0,
            &word_1802A5FA4,
            0,
            a3,
            0LL,
            (__int64)(a4 + 2),
            0LL,
            0LL);
    if ( Key )
      goto LABEL_6;
  }
  else
  {
    Key = 0;
    a4[3] = HKEY_LOCAL_MACHINE;
  }
  if ( v7 )
  {
    Key = RegCreateKeyExInternalW(
            (void *)0xFFFFFFFF80000001LL,
            a1,
            0,
            &word_1802A5FA4,
            0,
            a3,
            0LL,
            (__int64)a4,
            0LL,
            0LL);
    goto LABEL_7;
  }
LABEL_6:
  a4[1] = HKEY_CURRENT_USER;
LABEL_7:
  if ( !Key )
  {
    if ( v9 && v7 )
      return Key;
    v11 = 2147483646LL;
    v12 = a4 + 4;
    v13 = 256LL;
    do
    {
      if ( !v11 )
        goto LABEL_14;
      if ( !*a1 )
        break;
      *v12++ = *a1++;
      --v11;
      --v13;
    }
    while ( v13 );
    if ( v13 )
    {
LABEL_14:
      *v12 = 0;
      return Key;
    }
    *(v12 - 1) = 0;
    Key = 111;
  }
  if ( *a4 )
    RegCloseKey(*a4);
  v15 = a4[2];
  if ( v15 )
    RegCloseKey(v15);
  return Key;
}
