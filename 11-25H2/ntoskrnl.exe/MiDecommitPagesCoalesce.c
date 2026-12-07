/*
 * XREFs of MiDecommitPagesCoalesce
 * Callers:
 *     MiDecommitFreePagesTail
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall MiDecommitPagesCoalesce(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  __int64 v5; // rbp
  unsigned int v6; // ebx
  int v9; // r9d
  ULONG_PTR v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r10
  int v13; // r11d
  char *v14; // rax
  int i; // edi
  int v16; // edx
  int v17; // eax
  unsigned __int64 v18; // rcx

  v3 = -1LL;
  v4 = a3 + 16;
  v5 = -1LL;
  v6 = a3;
  v9 = -1;
  while ( v6 < v4 )
  {
    v10 = (*(_QWORD *)(a2 + 8LL * v6 + 12384) >> 12) & 0xFFFFFFFFFFLL;
    if ( v10 > qword_140E2DE60 )
    {
      return 0LL;
    }
    v11 = 48 * v10;
    if ( ((*(_QWORD *)(48 * v10 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 || v10 != v3 && v3 != -1 )
    {
      return 0LL;
    }
    v3 = v10 + 1;
    v12 = v11 - 0x220000000000LL;
    if ( (unsigned __int16)*(_DWORD *)(v11 - 0x220000000000LL + 32) != 1 )
    {
      return 0LL;
    }
    v13 = dword_140E2DD44;
    if ( dword_140E2DD40 > (unsigned int)dword_140E2DD44
      || (v14 = (char *)qword_140E2DDA0 + 16 * dword_140E2DD40, v10 < *(_QWORD *)v14)
      || dword_140E2DD40 != dword_140E2DD44 && v10 >= *((_QWORD *)v14 + 2) )
    {
      for ( i = 0; ; i = v16 + 1 )
      {
        while ( 1 )
        {
          if ( v13 < i )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, 0LL, 0LL);
          }
          v16 = (i + v13) >> 1;
          v14 = (char *)qword_140E2DDA0 + 16 * v16;
          if ( v10 >= *(_QWORD *)v14 )
          {
            break;
          }
          if ( !v16 )
          {
            KeBugCheckEx(0x1Au, 0x5180uLL, v10, (ULONG_PTR)qword_140E2DDA0, 0LL);
          }
          v13 = v16 - 1;
        }
        if ( v16 == dword_140E2DD44 || v10 < *((_QWORD *)v14 + 2) )
        {
          break;
        }
      }
      dword_140E2DD40 = (i + v13) >> 1;
    }
    v17 = *((_DWORD *)v14 + 2);
    if ( v9 == -1 )
    {
      v9 = v17;
    }
    else if ( v17 != v9 )
    {
      return 0LL;
    }
    if ( v5 == -1 )
    {
      v5 = *(_QWORD *)(v12 + 40) & 0xFFFFFFFFFFLL;
    }
    else if ( (*(_QWORD *)(v12 + 40) & 0xFFFFFFFFFFLL) != v5 )
    {
      return 0LL;
    }
    if ( *(__int64 *)(v12 + 40) < 0 )
    {
      return 0LL;
    }
    if ( byte_140E3CD66 )
    {
      v18 = (0xAAAAAAAAAAAAAAABuLL * (v11 >> 4)) >> 9;
      if ( *(_BYTE *)(qword_140E3D3C0 + 2 * v18) )
      {
        if ( *(_BYTE *)(qword_140E3D3C0 + 2 * v18) != 10 )
        {
          return 0LL;
        }
      }
    }
    if ( *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v12 + 40) >> 43) & 0x3FFLL)) != a1 )
    {
      return 0LL;
    }
    ++v6;
  }
  return 1LL;
}
