/*
 * XREFs of PfpMemoryListQuery
 * Callers:
 *     PfQuerySuperfetchInformation
 * Callees:
 *     memset_0
 *     MmQueryMemoryListInformation
 *     ProbeForWrite
 */

__int64 __fastcall PfpMemoryListQuery(__int64 a1, char a2, _DWORD *a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebx
  __int64 v8; // rdi
  __int128 v10; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-B8h]
  __int64 v12; // [rsp+48h] [rbp-B0h]
  __int64 v13; // [rsp+58h] [rbp-A0h]
  __int64 v14; // [rsp+60h] [rbp-98h]
  __int64 v15; // [rsp+68h] [rbp-90h]
  __int64 v16; // [rsp+70h] [rbp-88h]
  __int64 v17; // [rsp+78h] [rbp-80h]
  __int64 v18; // [rsp+80h] [rbp-78h]
  __int64 v19; // [rsp+88h] [rbp-70h]
  __int64 v20; // [rsp+90h] [rbp-68h]
  __int64 v21; // [rsp+100h] [rbp+8h] BYREF

  memset_0(&v10, 0, 0xB0uLL);
  v7 = 0;
  LODWORD(v21) = 0;
  if ( *(_DWORD *)(a1 + 24) < 0x40u )
  {
    v7 = -1073741789;
  }
  else
  {
    MmQueryMemoryListInformation((ULONG **)0xFFFFFFFFFFFFFFFFLL, &v10, 0xB0u, v6, &v21);
    v8 = *(_QWORD *)(a1 + 16);
    if ( a2 )
    {
      ProbeForWrite(*(volatile void **)(a1 + 16), *(unsigned int *)(a1 + 24), 8u);
    }
    *(_DWORD *)v8 = 1;
    *(_DWORD *)(v8 + 4) = 64;
    *(_DWORD *)(v8 + 8) = 1;
    *(_QWORD *)(v8 + 16) &= 0xFFFFFFFFFFFFFF00uLL;
    *(_QWORD *)(v8 + 24) = v16 + v15 + v14 + v13 + v17;
    *(_QWORD *)(v8 + 32) = v18;
    *(_QWORD *)(v8 + 40) = v20 + v19;
    *(_QWORD *)(v8 + 48) = v10 + *((_QWORD *)&v10 + 1);
    *(_QWORD *)(v8 + 56) = v12 + v11;
  }
  *a3 = 64;
  return v7;
}
