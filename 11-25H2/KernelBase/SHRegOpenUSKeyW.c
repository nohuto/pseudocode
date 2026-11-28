/*
 * XREFs of SHRegOpenUSKeyW @ 0x1800AAB60
 * Callers:
 *     SHRegOpenUSKeyA @ 0x1800AA400 (SHRegOpenUSKeyA.c)
 *     SHRegGetBoolUSValueW @ 0x1800AA760 (SHRegGetBoolUSValueW.c)
 *     SHRegGetUSValueW @ 0x1800AAA20 (SHRegGetUSValueW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800AAD20 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyW(
        LPCWSTR pwzPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  struct tagUSKEY *v9; // rax
  struct tagUSKEY *v10; // rdi
  _WORD *v11; // rcx
  __int64 v12; // rdx
  __int16 v13; // ax
  _WORD *v14; // rax
  int v15; // ebx
  LSTATUS v17; // eax

  if ( !phNewUSKey )
    return 87;
  *phNewUSKey = 0LL;
  if ( hRelativeUSKey )
  {
    if ( !*(_QWORD *)hRelativeUSKey && !*((_QWORD *)hRelativeUSKey + 2) )
      return 87;
  }
  v9 = (struct tagUSKEY *)LocalAlloc(0, 0x228uLL);
  v10 = v9;
  if ( !v9 )
    return 8;
  if ( hRelativeUSKey )
  {
    v15 = _PrivOpenRelativeUSKeyW((struct tagUSKEY *)hRelativeUSKey, pwzPath, samDesired, fIgnoreHKCU, v9);
  }
  else
  {
    memset_0(v9, 0, 0x228uLL);
    v11 = (_WORD *)((char *)v10 + 32);
    *((_DWORD *)v10 + 136) = samDesired;
    v12 = 256LL;
    do
    {
      if ( v12 == -2147483390 )
        break;
      v13 = *(_WORD *)((char *)v11 + (char *)pwzPath - ((char *)v10 + 32));
      if ( !v13 )
        break;
      *v11++ = v13;
      --v12;
    }
    while ( v12 );
    v14 = v11 - 1;
    if ( v12 )
      v14 = v11;
    *v14 = 0;
    if ( v12 )
    {
      if ( fIgnoreHKCU )
      {
        v15 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, pwzPath, 0, samDesired, (PHANDLE)v10 + 2, 0LL);
        *((_QWORD *)v10 + 1) = -2147483647LL;
      }
      else
      {
        v17 = RegOpenKeyExInternalW(HKEY_CURRENT_USER, pwzPath, 0, samDesired, (PHANDLE)v10, 0LL);
        *((_QWORD *)v10 + 3) = -2147483646LL;
        v15 = v17;
        if ( v17 == 2 )
        {
          v15 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, pwzPath, 0, samDesired, (PHANDLE)v10 + 2, 0LL);
          *((_QWORD *)v10 + 3) = 0LL;
        }
      }
    }
    else
    {
      v15 = 111;
    }
  }
  if ( v15 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v15;
}
