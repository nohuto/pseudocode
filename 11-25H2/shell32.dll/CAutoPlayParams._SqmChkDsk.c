/*
 * XREFs of ?_SqmChkDsk@CAutoPlayParams@@AEAAXKKKK@Z
 * Callers:
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z
 * Callees:
 *     __security_check_cookie
 */

void __fastcall CAutoPlayParams::_SqmChkDsk(
        CAutoPlayParams *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // [rsp+20h] [rbp-60h]
  _DWORD v6[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-48h]
  int v8; // [rsp+40h] [rbp-40h]
  int v9; // [rsp+44h] [rbp-3Ch]
  __int64 v10; // [rsp+48h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-30h]
  int v12; // [rsp+54h] [rbp-2Ch]
  __int64 v13; // [rsp+58h] [rbp-28h]
  int v14; // [rsp+60h] [rbp-20h]
  int v15; // [rsp+64h] [rbp-1Ch]
  unsigned int v16; // [rsp+68h] [rbp-18h]
  int v17; // [rsp+6Ch] [rbp-14h]

  LODWORD(v5) = 0;
  v17 = 0;
  v6[0] = 16;
  v7 = a2;
  v6[1] = 1;
  v9 = 1;
  v12 = 1;
  v15 = 1;
  v8 = 16;
  v10 = a3;
  v11 = 16;
  v13 = a4;
  v14 = 16;
  v16 = a5;
  WinSqmAddToStreamEx(0LL, 11141LL, 4LL, (__int64)v6, v5);
}
