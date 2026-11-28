/*
 * XREFs of PciIommuBusInterface_GetSvmCapabilities @ 0x140061670
 * Callers:
 *     <none>
 * Callees:
 *     ExpressQueryAts @ 0x14002CAB0 (ExpressQueryAts.c)
 *     ExpressQueryPasid @ 0x14002CB40 (ExpressQueryPasid.c)
 *     ExpressQueryPri @ 0x14002CBD0 (ExpressQueryPri.c)
 *     ExpressReadEnabledSvmCapabilities @ 0x14002CC9C (ExpressReadEnabledSvmCapabilities.c)
 */

__int64 __fastcall PciIommuBusInterface_GetSvmCapabilities(__int64 a1, int *a2)
{
  _WORD *v4; // rdi
  int v5; // eax
  __int64 result; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // edx
  int v12; // ecx
  char v13; // [rsp+30h] [rbp-10h] BYREF
  char v14; // [rsp+31h] [rbp-Fh] BYREF
  char v15; // [rsp+32h] [rbp-Eh] BYREF
  char v16; // [rsp+33h] [rbp-Dh] BYREF
  unsigned __int16 v17; // [rsp+34h] [rbp-Ch] BYREF
  int v18; // [rsp+38h] [rbp-8h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF
  char v20; // [rsp+79h] [rbp+39h] BYREF
  char v21; // [rsp+7Ah] [rbp+3Ah] BYREF
  char v22; // [rsp+7Bh] [rbp+3Bh] BYREF
  char v23; // [rsp+80h] [rbp+40h] BYREF
  char v24; // [rsp+88h] [rbp+48h] BYREF

  v18 = 0;
  v13 = 0;
  v23 = 0;
  v17 = 0;
  v19 = 0;
  v15 = 0;
  v24 = 0;
  v14 = 0;
  v16 = 0;
  if ( !a2 || !a1 )
    return 3221225485LL;
  v4 = *(_WORD **)(*(_QWORD *)a1 + 216LL);
  v5 = 0;
  *a2 = 0;
  if ( v4[137] )
  {
    *a2 = 1;
    result = ExpressQueryAts((__int64)v4, &v17, &v19, &v23, &v16);
    if ( (int)result < 0 )
    {
LABEL_5:
      *a2 = 0;
      return result;
    }
    v7 = *a2;
    if ( v19 )
      v7 |= 0x400u;
    v8 = v7;
    if ( v23 )
      v8 = v7 | 0x800;
    v5 = v8 ^ (v8 ^ (v17 << 12)) & 0x1F000;
    *a2 = v5;
  }
  if ( v4[145] )
  {
    *a2 = v5 | 2;
    ExpressQueryPri((__int64)v4, &v19, &v20, &v21, &v22, &v24);
    if ( v24 )
      *a2 |= 0x20000u;
  }
  if ( v4[144] )
  {
    *a2 |= 4u;
    result = ExpressQueryPasid((__int64)v4, &v15, &v13, &v14);
    if ( (int)result < 0 )
      goto LABEL_5;
    v9 = *a2;
    if ( v13 )
      v9 |= 0x100u;
    v10 = v9;
    if ( v14 )
      v10 = v9 | 0x200;
    *a2 = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(8 * v15)) & 0xF8;
  }
  ExpressReadEnabledSvmCapabilities((__int64)v4, &v18);
  v11 = v18 & 0x7C0000 | *a2 & 0xFF83FFFF;
  *a2 = v11;
  v12 = v11 ^ (v11 ^ (*(_QWORD *)(*(_QWORD *)a1 + 1688LL) >> 38 << 23)) & 0x800000;
  *a2 = v12;
  result = 0LL;
  *(_DWORD *)(a1 + 12) = v12;
  *(_BYTE *)(a1 + 8) = 1;
  return result;
}
