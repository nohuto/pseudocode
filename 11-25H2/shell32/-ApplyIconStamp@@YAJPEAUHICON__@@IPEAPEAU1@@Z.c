/*
 * XREFs of ?ApplyIconStamp@@YAJPEAUHICON__@@IPEAPEAU1@@Z @ 0x18010847C
 * Callers:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x1800A1214 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     StampIconForFile @ 0x1802237EC (StampIconForFile.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHStampIcon @ 0x1801085D8 (SHStampIcon.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ApplyIconStamp(HICON a1, unsigned __int16 a2, HICON *a3)
{
  HICON v6; // rbx
  int v7; // r8d
  __int16 *i; // rdx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // [rsp+20h] [rbp-40h]
  int v13; // [rsp+28h] [rbp-38h] BYREF
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  __int16 v15; // [rsp+38h] [rbp-28h] BYREF
  int v16; // [rsp+3Ch] [rbp-24h]
  __int16 v17; // [rsp+40h] [rbp-20h]
  int v18; // [rsp+44h] [rbp-1Ch]
  __int16 v19; // [rsp+48h] [rbp-18h]
  int v20; // [rsp+4Ch] [rbp-14h]
  __int16 v21; // [rsp+50h] [rbp-10h]
  int v22; // [rsp+54h] [rbp-Ch]
  __int64 v23; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v6 = 0LL;
  *a3 = 0LL;
  v15 = 32;
  v16 = 77;
  v17 = 256;
  v18 = 178;
  v19 = 1024;
  v20 = 180;
  v21 = 512;
  v22 = 179;
  v13 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"DataProtection", L"EDPShowIcons", &v13) >= 0 )
  {
    v7 = v13;
  }
  else
  {
    v7 = 0;
    v13 = 0;
  }
  for ( i = &v15; ; i += 4 )
  {
    if ( i == (__int16 *)&v23 )
      goto LABEL_11;
    v12 = *(_QWORD *)i;
    if ( ((unsigned __int16)*(_QWORD *)i != 1024 || v7 == 1) && ((unsigned __int16)*(_QWORD *)i & a2) != 0 )
      break;
  }
  hIcon = 0LL;
  v9 = SHStampIcon(a1, HIDWORD(v12), 0LL, &hIcon, v12);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v6 = hIcon;
LABEL_11:
    *a3 = v6;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB60,
    (int)"shell\\shell32\\iconcache.cpp",
    (const char *)(unsigned int)v9);
  if ( hIcon )
    DestroyIcon(hIcon);
  return v10;
}
