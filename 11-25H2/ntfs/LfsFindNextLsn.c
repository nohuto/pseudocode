/*
 * XREFs of LfsFindNextLsn @ 0x1401F6D24
 * Callers:
 *     LfsSearchForwardByClient @ 0x1401F6BF4 (LfsSearchForwardByClient.c)
 * Callees:
 *     LfsPinOrMapData @ 0x1401F6FA0 (LfsPinOrMapData.c)
 *     LfsNextLogPageOffset @ 0x1402870FC (LfsNextLogPageOffset.c)
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 *a2, signed __int64 *a3, __int64 a4)
{
  bool v6; // si
  __int64 v7; // rax
  __int64 v8; // r13
  int v9; // edi
  __int64 v10; // r8
  unsigned int v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // r11d
  __int64 v14; // r15
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  signed __int64 v17; // rcx
  unsigned int v18; // r15d
  char v20; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v21[7]; // [rsp+51h] [rbp-77h] BYREF
  unsigned int v22; // [rsp+58h] [rbp-70h]
  __int64 v23; // [rsp+60h] [rbp-68h] BYREF
  __int64 v24; // [rsp+68h] [rbp-60h] BYREF
  __int64 v25; // [rsp+70h] [rbp-58h]
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  __int64 v27; // [rsp+80h] [rbp-48h] BYREF
  __int64 v28; // [rsp+88h] [rbp-40h]
  __int64 v29; // [rsp+90h] [rbp-38h]
  __int64 v31; // [rsp+E8h] [rbp+20h]

  v31 = a4;
  v27 = 0LL;
  Bcb = 0LL;
  v6 = 0;
  v7 = *a2;
  v8 = (unsigned __int64)(*a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v25 = v8;
  v22 = *((_DWORD *)a2 + 6);
  v29 = v7;
  v23 = v8;
  LODWORD(v23) = *(_DWORD *)(a1 + 48) & v8;
  v9 = *(_DWORD *)(a1 + 44) & (8 * v7);
  v10 = *(unsigned int *)(a1 + 40);
  v11 = *(_DWORD *)(a1 + 40) - v9;
  v12 = v9 - 1;
  v13 = *(unsigned __int16 *)(a1 + 96) + v22;
  if ( v13 < v22 )
  {
    v22 = -1;
    ExRaiseStatus(23);
  }
  v22 += *(unsigned __int16 *)(a1 + 96);
  if ( v13 > v11 )
  {
    v22 = v13 - v11;
    v18 = *(_DWORD *)(a1 + 88);
    v12 = *(_DWORD *)(a1 + 80) - 1;
    while ( 1 )
    {
      v21[0] = 0;
      LfsNextLogPageOffset(a1, v23, &v23, v21);
      if ( v13 <= v18 )
        break;
      v22 = v13 - v18;
    }
    v10 = *(unsigned int *)(a1 + 40);
    a4 = v31;
  }
  v14 = v23 + v12 + v13;
  v23 = v14;
  v24 = v14;
  LODWORD(v24) = v14 & *(_DWORD *)(a1 + 48);
  v15 = (unsigned __int64)*a2 >> *(_DWORD *)(a1 + 124);
  v28 = v15;
  if ( v14 <= v8 )
    v28 = ++v15;
  LfsPinOrMapData(a1, v24, v10, 0LL, 0, 0, v21, &v27, &Bcb, a4);
  if ( *a2 == *(_QWORD *)(v27 + 8) )
  {
    v20 = 0;
    LfsNextLogPageOffset(a1, v24, &v24, &v20);
    v16 = v24 + *(unsigned int *)(a1 + 80);
    v25 = v16;
    if ( v20 )
      v28 = ++v15;
  }
  else
  {
    HIDWORD(v25) = (unsigned __int64)(v14 + 7) >> 32;
    LODWORD(v25) = (v14 + 7) & 0xFFFFFFF8;
    v16 = v25;
  }
  v17 = (v15 << *(_DWORD *)(a1 + 124)) + (v16 >> 3);
  *a3 = v17;
  if ( v17 >= *(_QWORD *)(a1 + 264) )
    v6 = v17 <= **(_QWORD **)(a1 + 200);
  if ( Bcb )
    CcUnpinData(Bcb);
  return v6;
}
