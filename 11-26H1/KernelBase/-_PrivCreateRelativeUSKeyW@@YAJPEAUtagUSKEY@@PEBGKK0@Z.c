/*
 * XREFs of ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x18006FE98
 * Callers:
 *     SHRegCreateUSKeyW @ 0x18006F2D0 (SHRegCreateUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800467D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrivPathAddBackslashW@@YAJPEAG_K@Z @ 0x180047A70 (-_PrivPathAddBackslashW@@YAJPEAG_K@Z.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivCreateRelativeUSKeyW(
        struct tagUSKEY *a1,
        unsigned __int16 *a2,
        char a3,
        unsigned int a4,
        struct tagUSKEY *a5)
{
  __int64 v9; // rax
  unsigned __int16 *v10; // r9
  __int64 v11; // rdx
  unsigned __int16 *v12; // rcx
  unsigned int Key; // ebx
  HKEY v14; // rcx
  HKEY v15; // rcx
  HKEY v16; // rcx
  HKEY v18; // rcx
  int v19; // esi
  HANDLE v20; // rdx
  HKEY v21; // rax
  unsigned __int16 *v22; // r10
  int v23; // r15d
  HANDLE v24; // rcx
  bool v25; // zf
  HKEY v26; // rax
  unsigned __int16 *v27; // rdx
  unsigned __int16 *v28; // r8
  unsigned int v29; // r11d
  HANDLE v30; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE v31; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v32[256]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(a5, 0, 0x228uLL);
  *((_DWORD *)a5 + 136) = a4;
  v9 = 256LL;
  v10 = (unsigned __int16 *)((char *)a1 + 32);
  v11 = 2147483646LL;
  v12 = v32;
  do
  {
    if ( !v11 )
      goto LABEL_19;
    if ( !*v10 )
      break;
    *v12++ = *v10++;
    --v11;
    --v9;
  }
  while ( v9 );
  if ( !v9 )
  {
    *(v12 - 1) = 0;
LABEL_7:
    Key = 111;
    goto LABEL_8;
  }
LABEL_19:
  *v12 = 0;
  if ( (unsigned int)_PrivPathAddBackslashW(v32) || (int)StringCchCatW(v32, 256LL, a2) < 0 )
    goto LABEL_7;
  v18 = (HKEY)*((_QWORD *)a1 + 2);
  v19 = a3 & 0xC;
  v20 = 0LL;
  v31 = 0LL;
  v21 = v18;
  if ( !v18 )
    v21 = (HKEY)*((_QWORD *)a1 + 3);
  v30 = v21;
  v22 = v32;
  if ( v18 )
    v22 = a2;
  if ( (a3 & 0xC) != 0 )
  {
    Key = RegCreateKeyExInternalW(v21, v22, 0, &word_1802A5FA4, 0, a4, 0LL, (__int64)&v31, 0LL, 0LL);
    v21 = 0LL;
  }
  else
  {
    Key = 0;
    if ( v21 == HKEY_LOCAL_MACHINE || !v21 )
      goto LABEL_32;
    Key = RegOpenKeyExInternalW(v21, 0LL, 0, a4, &v30, 0LL);
    v21 = (HKEY)v30;
  }
  if ( Key )
    goto LABEL_8;
  v20 = v31;
LABEL_32:
  v23 = a3 & 3;
  *((_QWORD *)a5 + 2) = v20;
  *((_QWORD *)a5 + 3) = v21;
  v24 = 0LL;
  v30 = 0LL;
  v25 = *(_QWORD *)a1 == 0LL;
  if ( *(_QWORD *)a1 )
    v26 = *(HKEY *)a1;
  else
    v26 = (HKEY)*((_QWORD *)a1 + 1);
  v27 = v32;
  v31 = v26;
  if ( !v25 )
    v27 = a2;
  if ( v23 )
  {
    Key = RegCreateKeyExInternalW(v26, v27, 0, &word_1802A5FA4, 0, a4, 0LL, (__int64)&v30, 0LL, 0LL);
    v26 = 0LL;
  }
  else
  {
    if ( v26 == HKEY_CURRENT_USER || !v26 )
      goto LABEL_44;
    Key = RegOpenKeyExInternalW(v26, 0LL, 0, a4, &v31, 0LL);
    v26 = (HKEY)v31;
  }
  if ( !Key )
  {
    v24 = v30;
LABEL_44:
    *(_QWORD *)a5 = v24;
    *((_QWORD *)a5 + 1) = v26;
    if ( v19 && v23 )
      return Key;
    if ( *((_WORD *)a1 + 16) && (!*((_QWORD *)a1 + 2) || v19) && (!*(_QWORD *)a1 || v23) )
      v28 = v32;
    else
      v28 = a2;
    if ( (int)StringCchCopyW((unsigned __int16 *)a5 + 16, 0x100uLL, v28) >= 0 )
      return v29;
    goto LABEL_7;
  }
LABEL_8:
  if ( *(_QWORD *)a5 )
    RegCloseKey(*(HKEY *)a5);
  v14 = (HKEY)*((_QWORD *)a5 + 1);
  if ( v14 && v14 != HKEY_CURRENT_USER )
    RegCloseKey(v14);
  v15 = (HKEY)*((_QWORD *)a5 + 2);
  if ( v15 )
    RegCloseKey(v15);
  v16 = (HKEY)*((_QWORD *)a5 + 3);
  if ( v16 && v16 != HKEY_LOCAL_MACHINE )
    RegCloseKey(v16);
  return Key;
}
