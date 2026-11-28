/*
 * XREFs of ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x1800AAD20
 * Callers:
 *     SHRegOpenUSKeyW @ 0x1800AAB60 (SHRegOpenUSKeyW.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x1800AB310 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LSTATUS __fastcall _PrivOpenRelativeUSKeyW(
        HKEY *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4,
        struct tagUSKEY *a5)
{
  unsigned __int16 *v9; // rcx
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  LSTATUS v14; // ebx
  HKEY v15; // rcx
  HKEY v16; // rcx
  unsigned __int16 v17; // ax
  unsigned __int16 *v18; // rax
  HKEY v19; // rcx
  unsigned __int16 *v20; // rdx
  LSTATUS result; // eax
  HKEY v22; // rcx
  _WORD *v23; // rcx
  signed __int64 v24; // r14
  __int16 v25; // ax
  _WORD *v26; // rax
  HKEY v27; // rcx
  HKEY v28; // rcx
  unsigned __int16 v29[256]; // [rsp+40h] [rbp-248h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a3;
  v9 = v29;
  v10 = 256LL;
  v11 = 256LL;
  if ( !*((_WORD *)a1 + 16) )
  {
    do
    {
      if ( v11 == -2147483390LL )
        break;
      v17 = *(unsigned __int16 *)((char *)v9 + (char *)a2 - (char *)v29);
      if ( !v17 )
        break;
      *v9++ = v17;
      --v11;
    }
    while ( v11 );
    v18 = v9 - 1;
    if ( v11 )
      v18 = v9;
    *v18 = 0;
    if ( !v11 )
      goto LABEL_44;
LABEL_24:
    if ( !a4 )
    {
      v19 = *a1;
      if ( *a1 )
      {
        v20 = a2;
LABEL_27:
        result = RegOpenKeyExInternalW(v19, v20, 0, a3, (PHANDLE)a5, 0LL);
        v14 = result;
        if ( result )
          goto LABEL_10;
        v22 = a1[2];
        if ( v22 )
        {
          v14 = RegOpenKeyExInternalW(v22, &word_1802A2938, 0, a3, (PHANDLE)a5 + 3, 0LL);
        }
        else
        {
          v28 = a1[3];
          if ( !v28 )
            return result;
          if ( v28 == HKEY_LOCAL_MACHINE )
            *((_QWORD *)a5 + 3) = -2147483646LL;
          else
            v14 = RegOpenKeyExInternalW(v28, &word_1802A2938, 0, a3, (PHANDLE)a5 + 3, 0LL);
          a2 = v29;
        }
        if ( v14 )
          goto LABEL_11;
        if ( !a2 )
          return v14;
        v23 = (_WORD *)((char *)a5 + 32);
        v24 = (char *)a2 - ((char *)a5 + 32);
        do
        {
          if ( v10 == -2147483390 )
            break;
          v25 = *(_WORD *)((char *)v23 + v24);
          if ( !v25 )
            break;
          *v23++ = v25;
          --v10;
        }
        while ( v10 );
        v26 = v23 - 1;
        if ( v10 )
          v26 = v23;
        *v26 = 0;
        if ( v10 )
          return v14;
LABEL_44:
        v14 = 111;
        goto LABEL_11;
      }
      v19 = a1[1];
      if ( v19 )
      {
        v20 = v29;
        goto LABEL_27;
      }
    }
    v14 = 2;
    goto LABEL_41;
  }
  do
  {
    if ( v11 == -2147483390LL )
      break;
    v12 = *(unsigned __int16 *)((char *)v9 + (char *)a1 - (char *)v29 + 32);
    if ( !v12 )
      break;
    *v9++ = v12;
    --v11;
  }
  while ( v11 );
  v13 = v9 - 1;
  if ( v11 )
    v13 = v9;
  *v13 = 0;
  if ( !v11 || (unsigned int)_PrivPathAddBackslashW(v29, v11) || (int)StringCchCatW(v29, 256LL, (char *)a2) < 0 )
    v14 = 111;
  else
    v14 = 0;
  if ( !v14 )
    goto LABEL_24;
LABEL_10:
  if ( v14 != 2 )
    goto LABEL_11;
LABEL_41:
  v27 = a1[2];
  if ( !v27 )
  {
    v27 = a1[3];
    if ( !v27 )
      goto LABEL_11;
    a2 = v29;
  }
  result = RegOpenKeyExInternalW(v27, a2, 0, a3, (PHANDLE)a5 + 2, 0LL);
  v14 = result;
  if ( result )
  {
LABEL_11:
    if ( *(_QWORD *)a5 )
      RegCloseKey(*(HKEY *)a5);
    v15 = (HKEY)*((_QWORD *)a5 + 2);
    if ( v15 )
      RegCloseKey(v15);
    v16 = (HKEY)*((_QWORD *)a5 + 3);
    if ( v16 )
    {
      if ( v16 != HKEY_LOCAL_MACHINE )
        RegCloseKey(v16);
    }
    return v14;
  }
  return result;
}
