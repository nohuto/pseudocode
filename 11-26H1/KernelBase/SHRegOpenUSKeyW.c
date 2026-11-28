/*
 * XREFs of SHRegOpenUSKeyW @ 0x1800472F0
 * Callers:
 *     SHRegGetUSValueW @ 0x1800471C0 (SHRegGetUSValueW.c)
 *     SHRegGetBoolUSValueW @ 0x180047C20 (SHRegGetBoolUSValueW.c)
 *     SHRegOpenUSKeyA @ 0x180048060 (SHRegOpenUSKeyA.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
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
  __int64 v11; // rdx
  LPCWSTR v12; // r9
  _WORD *v13; // r8
  __int64 v14; // rcx
  LSTATUS v15; // ebx
  int v16; // eax
  LSTATUS v18; // eax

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
    v16 = _PrivOpenRelativeUSKeyW((struct tagUSKEY *)hRelativeUSKey, pwzPath, samDesired, fIgnoreHKCU, v9);
  }
  else
  {
    memset_0(v9, 0, 0x228uLL);
    v11 = 2147483646LL;
    *((_DWORD *)v10 + 136) = samDesired;
    v12 = pwzPath;
    v13 = (_WORD *)((char *)v10 + 32);
    v14 = 256LL;
    while ( v11 && *v12 )
    {
      *v13++ = *v12++;
      --v11;
      if ( !--v14 )
      {
        *(v13 - 1) = 0;
        v15 = 111;
        goto LABEL_12;
      }
    }
    *v13 = 0;
    if ( fIgnoreHKCU )
    {
      v16 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, pwzPath, (PHANDLE)v10 + 2, 0LL);
      *((_QWORD *)v10 + 1) = -2147483647LL;
    }
    else
    {
      v18 = RegOpenKeyExInternalW(HKEY_CURRENT_USER, pwzPath, (PHANDLE)v10, 0LL);
      *((_QWORD *)v10 + 3) = -2147483646LL;
      v15 = v18;
      if ( v18 != 2 )
        goto LABEL_12;
      v16 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, pwzPath, (PHANDLE)v10 + 2, 0LL);
      *((_QWORD *)v10 + 3) = 0LL;
    }
  }
  v15 = v16;
LABEL_12:
  if ( v15 )
    LocalFree(v10);
  else
    *phNewUSKey = v10;
  return v15;
}
