/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800474A0
 * Callers:
 *     SHRegOpenUSKeyW @ 0x1800472F0 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x180047A70 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivOpenRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        int a3,
        int a4,
        struct tagUSKEY *a5)
{
  unsigned __int16 *v9; // r8
  __int64 v10; // rbp
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int16 *v13; // rdx
  __int64 v14; // rax
  unsigned int v15; // ebx
  HKEY v16; // rcx
  HKEY v17; // rcx
  __int64 v18; // rdx
  unsigned __int16 *v19; // rax
  unsigned __int16 *v20; // r8
  __int64 v21; // rcx
  HKEY v22; // rcx
  unsigned __int16 *v23; // rdx
  __int64 result; // rax
  HKEY v25; // rcx
  _WORD *v26; // rax
  HKEY v27; // rcx
  HKEY v28; // rcx
  unsigned __int16 v29[256]; // [rsp+30h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  v9 = (unsigned __int16 *)((char *)a1 + 32);
  *((_DWORD *)a5 + 136) = a3;
  v10 = 2147483646LL;
  v11 = 256LL;
  if ( *((_WORD *)a1 + 16) )
  {
    v12 = 2147483646LL;
    v13 = v29;
    v14 = 256LL;
    while ( v12 && *v9 )
    {
      *v13++ = *v9++;
      --v12;
      if ( !--v14 )
      {
        *(v13 - 1) = 0;
LABEL_7:
        v15 = 111;
        goto LABEL_8;
      }
    }
    *v13 = 0;
    if ( (unsigned int)_PrivPathAddBackslashW(v29, (unsigned __int64)v13) || (int)StringCchCatW(v29, 256LL, a2) < 0 )
      goto LABEL_7;
  }
  else
  {
    v18 = 2147483646LL;
    v19 = v29;
    v20 = a2;
    v21 = 256LL;
    while ( v18 && *v20 )
    {
      *v19++ = *v20++;
      --v18;
      if ( !--v21 )
      {
        v15 = 111;
        *(v19 - 1) = 0;
        goto LABEL_8;
      }
    }
    *v19 = 0;
  }
  if ( a4 )
    goto LABEL_47;
  v22 = *(HKEY *)a1;
  if ( *(_QWORD *)a1 )
  {
    v23 = a2;
    goto LABEL_27;
  }
  v22 = (HKEY)*((_QWORD *)a1 + 1);
  if ( !v22 )
  {
LABEL_47:
    v15 = 2;
    goto LABEL_40;
  }
  v23 = v29;
LABEL_27:
  result = RegOpenKeyExInternalW(v22, v23, (PHANDLE)a5, 0LL);
  v15 = result;
  if ( (_DWORD)result )
  {
    if ( (_DWORD)result != 2 )
      goto LABEL_8;
LABEL_40:
    v27 = (HKEY)*((_QWORD *)a1 + 2);
    if ( !v27 )
    {
      v27 = (HKEY)*((_QWORD *)a1 + 3);
      if ( !v27 )
        goto LABEL_8;
      a2 = v29;
    }
    result = RegOpenKeyExInternalW(v27, a2, (PHANDLE)a5 + 2, 0LL);
    v15 = result;
    if ( (_DWORD)result )
    {
LABEL_8:
      if ( *(_QWORD *)a5 )
        RegCloseKey(*(HKEY *)a5);
      v16 = (HKEY)*((_QWORD *)a5 + 2);
      if ( v16 )
        RegCloseKey(v16);
      v17 = (HKEY)*((_QWORD *)a5 + 3);
      if ( v17 )
      {
        if ( v17 != HKEY_LOCAL_MACHINE )
          RegCloseKey(v17);
      }
      return v15;
    }
    return result;
  }
  v25 = (HKEY)*((_QWORD *)a1 + 2);
  if ( v25 )
  {
    v15 = RegOpenKeyExInternalW(v25, &word_1802A5FA4, (PHANDLE)a5 + 3, 0LL);
    goto LABEL_30;
  }
  v28 = (HKEY)*((_QWORD *)a1 + 3);
  if ( v28 )
  {
    if ( v28 == HKEY_LOCAL_MACHINE )
      *((_QWORD *)a5 + 3) = -2147483646LL;
    else
      v15 = RegOpenKeyExInternalW(v28, &word_1802A5FA4, (PHANDLE)a5 + 3, 0LL);
    a2 = v29;
LABEL_30:
    if ( !v15 )
    {
      if ( a2 )
      {
        v26 = (_WORD *)((char *)a5 + 32);
        while ( v10 && *a2 )
        {
          *v26++ = *a2++;
          --v10;
          if ( !--v11 )
          {
            *(v26 - 1) = 0;
            v15 = 111;
            goto LABEL_8;
          }
        }
        *v26 = 0;
      }
      return v15;
    }
    goto LABEL_8;
  }
  return result;
}
