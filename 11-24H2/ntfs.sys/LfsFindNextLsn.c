/*
 * XREFs of LfsFindNextLsn
 * Callers:
 *     LfsSearchForwardByClient
 * Callees:
 *     LfsNextLogPageOffset
 *     LfsPinOrMapData
 */

bool __fastcall LfsFindNextLsn(__int64 a1, __int64 *a2, signed __int64 *a3, _DWORD *a4)
{
  bool v6; // si
  __int64 v7; // rax
  signed __int64 v8; // r13
  int v9; // edi
  ULONG v10; // r8d
  ULONG v11; // ecx
  unsigned int v12; // edi
  unsigned int v13; // r11d
  LARGE_INTEGER v14; // r15
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // r8
  signed __int64 v17; // rcx
  unsigned int v18; // r15d
  __int64 v20; // [rsp+20h] [rbp-A8h]
  char v21; // [rsp+50h] [rbp-78h] BYREF
  char v22[7]; // [rsp+51h] [rbp-77h] BYREF
  unsigned int v23; // [rsp+58h] [rbp-70h]
  signed __int64 QuadPart; // [rsp+60h] [rbp-68h] BYREF
  LARGE_INTEGER v25; // [rsp+68h] [rbp-60h] BYREF
  unsigned __int64 v26; // [rsp+70h] [rbp-58h]
  PVOID Bcb; // [rsp+78h] [rbp-50h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp-48h] BYREF
  __int64 v29; // [rsp+88h] [rbp-40h]
  __int64 v30; // [rsp+90h] [rbp-38h]
  _DWORD *v32; // [rsp+E8h] [rbp+20h]

  v32 = a4;
  v28 = 0LL;
  Bcb = 0LL;
  v6 = 0;
  v7 = *a2;
  v8 = (unsigned __int64)(*a2 << *(_DWORD *)(a1 + 120)) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3);
  v26 = v8;
  v23 = *((_DWORD *)a2 + 6);
  v30 = v7;
  QuadPart = v8;
  LODWORD(QuadPart) = *(_DWORD *)(a1 + 48) & v8;
  v9 = *(_DWORD *)(a1 + 44) & (8 * v7);
  v10 = *(_DWORD *)(a1 + 40);
  v11 = v10 - v9;
  v12 = v9 - 1;
  v13 = *(unsigned __int16 *)(a1 + 96) + v23;
  if ( v13 < v23 )
  {
    v23 = -1;
    ExRaiseStatus(23);
  }
  v23 += *(unsigned __int16 *)(a1 + 96);
  if ( v13 > v11 )
  {
    v23 = v13 - v11;
    v18 = *(_DWORD *)(a1 + 88);
    v12 = *(_DWORD *)(a1 + 80) - 1;
    while ( 1 )
    {
      v22[0] = 0;
      LfsNextLogPageOffset(a1, QuadPart, &QuadPart, v22);
      if ( v13 <= v18 )
      {
        break;
      }
      v23 = v13 - v18;
    }
    v10 = *(_DWORD *)(a1 + 40);
    a4 = v32;
  }
  v14.QuadPart = QuadPart + v12 + v13;
  QuadPart = v14.QuadPart;
  v25 = v14;
  v25.LowPart = v14.LowPart & *(_DWORD *)(a1 + 48);
  v15 = (unsigned __int64)*a2 >> *(_DWORD *)(a1 + 124);
  v29 = v15;
  if ( v14.QuadPart <= v8 )
  {
    v29 = ++v15;
  }
  LOBYTE(v20) = 0;
  LfsPinOrMapData(a1, v25, v10, 0, v20, 0, v22, (PVOID *)&v28, &Bcb, a4);
  if ( *a2 == v28[1] )
  {
    v21 = 0;
    LfsNextLogPageOffset(a1, v25.QuadPart, (signed __int64 *)&v25, &v21);
    v16 = v25.QuadPart + *(unsigned int *)(a1 + 80);
    v26 = v16;
    if ( v21 )
    {
      v29 = ++v15;
    }
  }
  else
  {
    HIDWORD(v26) = (unsigned __int64)(v14.QuadPart + 7) >> 32;
    LODWORD(v26) = (v14.LowPart + 7) & 0xFFFFFFF8;
    v16 = v26;
  }
  v17 = (v15 << *(_DWORD *)(a1 + 124)) + (v16 >> 3);
  *a3 = v17;
  if ( v17 >= *(_QWORD *)(a1 + 264) )
  {
    v6 = v17 <= **(_QWORD **)(a1 + 200);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  return v6;
}
