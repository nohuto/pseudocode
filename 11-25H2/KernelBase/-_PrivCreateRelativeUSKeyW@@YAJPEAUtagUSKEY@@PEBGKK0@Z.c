/*
 * XREFs of ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180110F50
 * Callers:
 *     SHRegCreateUSKeyW @ 0x1800A8C60 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegCreateKeyExInternalW @ 0x180048FD0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C70 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x1800AB310 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivCreateRelativeUSKeyW(
        struct tagUSKEY *a1,
        char *a2,
        char a3,
        unsigned int a4,
        struct tagUSKEY *a5)
{
  int v8; // r15d
  int v9; // r14d
  unsigned __int16 *v10; // rcx
  __int64 v11; // rdx
  unsigned __int16 v12; // ax
  unsigned __int16 *v13; // rax
  HKEY v14; // rcx
  HANDLE v15; // rdx
  HKEY v16; // rax
  unsigned __int16 *v17; // r10
  unsigned int v18; // ebx
  HANDLE v19; // rcx
  bool v20; // zf
  HKEY v21; // rax
  unsigned __int16 *v22; // rdx
  unsigned int v23; // r11d
  HKEY v24; // rcx
  HKEY v25; // rcx
  HKEY v26; // rcx
  HANDLE v28; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v29; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v30[256]; // [rsp+60h] [rbp-A0h] BYREF

  v8 = a3 & 0xC;
  v9 = a3 & 3;
  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a4;
  v10 = v30;
  v11 = 256LL;
  do
  {
    if ( v11 == -2147483390 )
      break;
    v12 = *(unsigned __int16 *)((char *)v10 + a1 - (struct tagUSKEY *)v30 + 32);
    if ( !v12 )
      break;
    *v10++ = v12;
    --v11;
  }
  while ( v11 );
  v13 = v10 - 1;
  if ( v11 )
    v13 = v10;
  *v13 = 0;
  if ( !v11 || (unsigned int)_PrivPathAddBackslashW((char *)v30) || (int)StringCchCatW(v30, 256LL, a2) < 0 )
  {
LABEL_44:
    v18 = 111;
    goto LABEL_45;
  }
  v14 = (HKEY)*((_QWORD *)a1 + 2);
  v15 = 0LL;
  v29 = 0LL;
  v16 = v14;
  if ( !v14 )
    v16 = (HKEY)*((_QWORD *)a1 + 3);
  v28 = v16;
  v17 = v30;
  if ( v14 )
    v17 = (unsigned __int16 *)a2;
  if ( v8 )
  {
    v18 = RegCreateKeyExInternalW(v16, v17, 0, &word_1802A2938, 0, a4, 0LL, &v29, 0LL);
    v16 = 0LL;
  }
  else
  {
    v18 = 0;
    if ( v16 == HKEY_LOCAL_MACHINE || !v16 )
      goto LABEL_21;
    v18 = RegOpenKeyExInternalW(v16, 0LL, 0, a4, &v28, 0LL);
    v16 = (HKEY)v28;
  }
  if ( v18 )
    goto LABEL_45;
  v15 = v29;
LABEL_21:
  *((_QWORD *)a5 + 2) = v15;
  v19 = 0LL;
  *((_QWORD *)a5 + 3) = v16;
  v28 = 0LL;
  v20 = *(_QWORD *)a1 == 0LL;
  if ( *(_QWORD *)a1 )
    v21 = *(HKEY *)a1;
  else
    v21 = (HKEY)*((_QWORD *)a1 + 1);
  v22 = v30;
  v29 = v21;
  if ( !v20 )
    v22 = (unsigned __int16 *)a2;
  if ( v9 )
  {
    v18 = RegCreateKeyExInternalW(v21, v22, 0, &word_1802A2938, 0, a4, 0LL, &v28, 0LL);
    v21 = 0LL;
  }
  else
  {
    if ( v21 == HKEY_CURRENT_USER || !v21 )
      goto LABEL_33;
    v18 = RegOpenKeyExInternalW(v21, 0LL, 0, a4, &v29, 0LL);
    v21 = (HKEY)v29;
  }
  if ( !v18 )
  {
    v19 = v28;
LABEL_33:
    *(_QWORD *)a5 = v19;
    *((_QWORD *)a5 + 1) = v21;
    if ( v8 && v9 )
      return v18;
    if ( *((_WORD *)a1 + 16) && (!*((_QWORD *)a1 + 2) || v8) && (!*(_QWORD *)a1 || v9) )
    {
      v18 = ((int)StringCchCopyW((char *)a5 + 32, 256LL, (char *)v30) >> 31) & 0x6F;
      if ( !v18 )
        return v18;
      goto LABEL_45;
    }
    if ( (int)StringCchCopyW((char *)a5 + 32, 256LL, a2) >= 0 )
      return v23;
    goto LABEL_44;
  }
LABEL_45:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v24 = (HKEY)*((_QWORD *)a5 + 1);
  if ( v24 && v24 != HKEY_CURRENT_USER )
    RegCloseKey(v24);
  v25 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v25 )
    RegCloseKey(v25);
  v26 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v26 && v26 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v26);
  return v18;
}
