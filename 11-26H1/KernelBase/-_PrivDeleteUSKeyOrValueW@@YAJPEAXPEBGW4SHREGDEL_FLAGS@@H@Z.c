/*
 * XREFs of ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1801381D8
 * Callers:
 *     SHRegDeleteEmptyUSKeyA @ 0x180138400 (SHRegDeleteEmptyUSKeyA.c)
 *     SHRegDeleteEmptyUSKeyW @ 0x1801384A0 (SHRegDeleteEmptyUSKeyW.c)
 *     SHRegDeleteUSValueA @ 0x1801384C0 (SHRegDeleteUSValueA.c)
 *     SHRegDeleteUSValueW @ 0x180138550 (SHRegDeleteUSValueW.c)
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18006D600 (RegDeleteKeyExInternalW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006E1E0 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     RegDeleteValueW @ 0x1800E2AB0 (RegDeleteValueW.c)
 */

LSTATUS __fastcall _PrivDeleteUSKeyOrValueW(HKEY *a1, LPCWSTR lpValueName, enum SHREGDEL_FLAGS a3, int a4)
{
  __int32 v6; // edi
  __int32 v7; // esi
  HKEY *v8; // r13
  unsigned __int16 *v9; // rbp
  unsigned int *v10; // r14
  LSTATUS result; // eax
  int v12; // edi
  HKEY v13; // rcx
  HKEY v14; // rcx

  if ( !a1 || !*a1 && !a1[2] )
    return 87;
  v6 = a3 & 1;
  v7 = a3 & 0x10;
  if ( a3 )
  {
    if ( (a3 & 1) == 0 && (a3 & 0x10) == 0 )
      return 87;
  }
  v8 = a1 + 2;
  v9 = (unsigned __int16 *)(a1 + 4);
  v10 = (unsigned int *)(a1 + 68);
  if ( a3 )
  {
    result = 0;
    goto LABEL_15;
  }
  result = _PrivUpdateUSKeyComponent(a1, a1 + 1, (unsigned __int16 *)a1 + 16, *v10, 0);
  if ( result )
  {
    result = _PrivUpdateUSKeyComponent(v8, a1 + 3, v9, *v10, 0);
    if ( !result )
      v7 = 1;
  }
  else
  {
    v6 = 1;
  }
  if ( !result )
  {
LABEL_15:
    if ( v6 )
    {
      result = _PrivUpdateUSKeyComponent(a1, a1 + 1, v9, *v10, 0);
      if ( result )
        return result;
      v12 = a4;
      v13 = *a1;
      if ( a4 )
        result = RegDeleteKeyExInternalW(v13, lpValueName, 0, 0, 0LL);
      else
        result = RegDeleteValueW(v13, lpValueName);
      if ( result == 2 )
      {
LABEL_25:
        result = _PrivUpdateUSKeyComponent(v8, a1 + 3, v9, *v10, 0);
        if ( !result )
        {
          v14 = *v8;
          if ( v12 )
            return RegDeleteKeyExInternalW(v14, lpValueName, 0, 0, 0LL);
          else
            return RegDeleteValueW(v14, lpValueName);
        }
        return result;
      }
      if ( result )
        return result;
    }
    else
    {
      v12 = a4;
    }
    if ( !v7 )
      return result;
    goto LABEL_25;
  }
  return result;
}
