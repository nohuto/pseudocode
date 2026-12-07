/*
 * XREFs of HT_HalftoneBitmap
 * Callers:
 *     EngHTBlt
 * Callees:
 *     AAHalftoneBitmap
 *     CheckABInfo
 *     pDCIAdjClr
 *     SanityCheckDimension
 */

__int64 __fastcall HT_HalftoneBitmap(__int64 a1, __m128i *a2, __int64 a3, __int64 a4, __int64 a5, __int16 *a6)
{
  __int64 v7; // r14
  __int16 v8; // si
  unsigned __int16 v9; // r15
  __int16 v10; // r12
  unsigned __int16 v11; // r13
  int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // r14
  char *v19; // rbx
  char *v20; // r15
  __int64 result; // rax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rax
  int v25; // eax
  int v26; // eax
  PVOID v27; // rax
  char v28; // [rsp+40h] [rbp-28h]
  unsigned __int16 v29; // [rsp+44h] [rbp-24h] BYREF
  int v30; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v31; // [rsp+4Ch] [rbp-1Ch] BYREF
  int v32; // [rsp+50h] [rbp-18h]
  PVOID pv[2]; // [rsp+58h] [rbp-10h] BYREF
  char v38; // [rsp+D8h] [rbp+70h]

  v7 = *(unsigned __int8 *)(a3 + 10);
  v8 = 0;
  pv[0] = 0LL;
  v9 = 0;
  v10 = *a6;
  v31 = 0;
  v11 = 0;
  v12 = *(unsigned __int8 *)(a5 + 10);
  v38 = v7;
  v28 = *(_BYTE *)(a5 + 10);
  LOWORD(v30) = 0;
  v29 = 0;
  v32 = 0;
  if ( (_DWORD)v7 == 1 || (unsigned int)(v7 - 2) < 2 )
  {
    v24 = *(_QWORD *)(a3 + 32);
    v11 = 1 << byte_140375724[v7];
    if ( !v24 )
    {
      return 4294967278LL;
    }
    v32 = *(_DWORD *)(v24 + 8);
    if ( !v32 )
    {
      return 4294967278LL;
    }
  }
  LOBYTE(v13) = SanityCheckDimension(*((_DWORD *)a6 + 4), *((_DWORD *)a6 + 6));
  if ( !v13 )
  {
    return 4294967294LL;
  }
  LOBYTE(v14) = SanityCheckDimension(*((_DWORD *)a6 + 5), *((_DWORD *)a6 + 7));
  if ( !v14 )
  {
    return 4294967294LL;
  }
  LOBYTE(v15) = SanityCheckDimension(*((_DWORD *)a6 + 8), *((_DWORD *)a6 + 10));
  if ( !v15 )
  {
    return 4294967294LL;
  }
  LOBYTE(v16) = SanityCheckDimension(*((_DWORD *)a6 + 9), *((_DWORD *)a6 + 11));
  if ( !v16 )
  {
    return 4294967294LL;
  }
  if ( (*(_BYTE *)a6 & 1) != 0 )
  {
    LOBYTE(v25) = SanityCheckDimension(*((_DWORD *)a6 + 12), *((_DWORD *)a6 + 14));
    if ( !v25 )
    {
      return 4294967294LL;
    }
    LOBYTE(v26) = SanityCheckDimension(*((_DWORD *)a6 + 13), *((_DWORD *)a6 + 15));
    if ( !v26 )
    {
      return 4294967294LL;
    }
  }
  if ( (*(_BYTE *)a6 & 0x10) != 0 )
  {
    LOBYTE(v22) = SanityCheckDimension(*((_DWORD *)a6 + 16), *((_DWORD *)a6 + 18));
    if ( !v22 )
    {
      return 4294967294LL;
    }
    LOBYTE(v23) = SanityCheckDimension(*((_DWORD *)a6 + 17), *((_DWORD *)a6 + 19));
    if ( !v23 )
    {
      return 4294967294LL;
    }
  }
  if ( (v10 & 0x200) != 0 )
  {
    result = CheckABInfo((__int64)a6, v7, v12, (__int16 *)&v30, &v29);
    v31 = result;
    if ( (int)result <= 0 )
    {
      return result;
    }
    v8 = v30;
    v9 = v29;
  }
  BYTE2(v30) = *((_BYTE *)a6 + 3);
  LOWORD(v30) = 1024;
  HIBYTE(v30) = v12;
  if ( (v10 & 2) != 0 )
  {
    v8 |= 4u;
  }
  if ( (v10 & 4) != 0 )
  {
    v8 |= 2u;
  }
  if ( (v10 & 0x20) != 0 || (_BYTE)v12 == 1 )
  {
    v8 |= 1u;
  }
  if ( (v10 & 0x80u) != 0 )
  {
    v8 |= 8u;
  }
  if ( (v10 & 0x100) != 0 )
  {
    v8 |= 0x20u;
  }
  v17 = pDCIAdjClr(a1, a2, pv, 4 * (v11 + (unsigned int)v9) + 688, v8, v30, &v31);
  v18 = v17;
  if ( v17 )
  {
    v19 = (char *)pv[0] + 312;
    *((_QWORD *)pv[0] + 39) = v17;
    v20 = v19 + 688;
    *((PVOID *)v19 + 1) = pv[0];
    *((_QWORD *)v19 + 3) = a3;
    *((_QWORD *)v19 + 4) = a4;
    *((_QWORD *)v19 + 5) = a5;
    *((_QWORD *)v19 + 6) = v19 + 88;
    *((_QWORD *)v19 + 2) = a6;
    if ( v11 )
    {
      *((_WORD *)v19 + 49) = v32;
      *((_QWORD *)v19 + 22) = v20;
      v20 += 4 * v11;
    }
    if ( (v8 & 0x80u) != 0 )
    {
      if ( !*(_QWORD *)(v17 + 7064) )
      {
        v27 = EngAllocMem(1u, 0xB00u, 0x35345448u);
        *(_QWORD *)(v18 + 7064) = v27;
        if ( !v27 )
        {
          EngReleaseSemaphore(*(HSEMAPHORE *)(v18 + 8));
          return 4294967294LL;
        }
      }
      if ( (v8 & 0x100) != 0 )
      {
        *(_WORD *)(v18 + 7056) = *(_WORD *)(v18 + 7058);
        *(_WORD *)(v18 + 7058) = *(unsigned __int8 *)(*((_QWORD *)a6 + 1) + 1LL);
      }
      if ( v29 )
      {
        *((_QWORD *)v19 + 33) = v20;
        *((_WORD *)v19 + 93) = *(_WORD *)(*((_QWORD *)a6 + 1) + 2LL);
      }
    }
    v19[161] = v38;
    v19[249] = v28;
    if ( (v10 & 0x40) != 0 )
    {
      *((_QWORD *)v19 + 4) = 0LL;
    }
    v31 = AAHalftoneBitmap((__int64 *)v19);
    EngFreeMem(pv[0]);
  }
  return v31;
}
