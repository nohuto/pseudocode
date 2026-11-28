/*
 * XREFs of ?ComputeHints@Prog@re2@@QEAAXPEAV?$vector@VInst@Prog@re2@@V?$allocator@VInst@Prog@re2@@@std@@@std@@HH@Z @ 0x1801A5720
 * Callers:
 *     ?Flatten@Prog@re2@@QEAAXXZ @ 0x1801A6090 (-Flatten@Prog@re2@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _lambda_429bd2facc0aa90835bd74a70b60eb6b_::operator() @ 0x1801A4890 (_lambda_429bd2facc0aa90835bd74a70b60eb6b_--operator().c)
 *     ?FindNextSetBit@Bitmap256@re2@@QEBAHH@Z @ 0x1801C20B0 (-FindNextSetBit@Bitmap256@re2@@QEBAHH@Z.c)
 */

void __fastcall re2::Prog::ComputeHints(__int64 a1, __int64 *a2, int a3, int a4)
{
  char v5; // r15
  int v6; // edx
  int v7; // r14d
  int v9; // eax
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // rsi
  unsigned __int64 v14; // rbx
  int v15; // eax
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  int i; // eax
  int NextSetBit; // eax
  int *v22; // r8
  int *v23; // rdx
  __int16 v24; // ax
  int v25; // [rsp+28h] [rbp-E0h] BYREF
  int v26; // [rsp+2Ch] [rbp-DCh] BYREF
  _QWORD v27[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-A8h]
  _BYTE v30[4]; // [rsp+74h] [rbp-94h]
  _DWORD v31[256]; // [rsp+78h] [rbp-90h] BYREF

  v5 = 0;
  v6 = a4;
  v25 = a4;
  v7 = a4;
  v28 = 0LL;
  v29 = 0LL;
  if ( a4 >= a3 )
  {
    v9 = a4;
    v10 = a4;
    do
    {
      if ( v9 == v7 || (v11 = *a2, (*(_DWORD *)(*a2 + 8LL * v10) & 7) != 2) )
      {
        if ( v5 )
        {
          v5 = 0;
          *(_QWORD *)&v29 = 0LL;
          v28 = 0LL;
          *((_QWORD *)&v29 + 1) = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
        }
        *((_QWORD *)&v29 + 1) |= 0x8000000000000000uLL;
        v31[255] = v6;
      }
      else
      {
        v26 = v7;
        v27[0] = &v28;
        v5 = 1;
        v27[1] = v31;
        v27[2] = &v26;
        v27[3] = &v25;
        v12 = *(unsigned __int8 *)(v11 + 8LL * a4 + 4);
        v13 = v11 + 8LL * a4;
        v14 = *(unsigned __int8 *)(v13 + 5);
        v15 = v12 - 1;
        if ( (int)v12 - 1 >= 0 )
        {
          v16 = v15 & 0x3F;
          v17 = v15 >> 6;
          v18 = *((_QWORD *)&v28 + v17);
          if ( !_bittest64(&v18, v16) )
          {
            *((_QWORD *)&v28 + v17) = v18 | (1LL << v16);
            *(_DWORD *)&v30[4 * v12] = v31[(int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v28, v12)];
          }
        }
        v19 = *((_QWORD *)&v28 + (v14 >> 6));
        if ( !_bittest64(&v19, v14 & 0x3F) )
        {
          *((_QWORD *)&v28 + (v14 >> 6)) = v19 | (1LL << (v14 & 0x3F));
          v31[v14] = v31[(int)re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v28, (int)v14 + 1)];
        }
        for ( i = v12; i < 256; i = NextSetBit + 1 )
        {
          NextSetBit = re2::Bitmap256::FindNextSetBit((re2::Bitmap256 *)&v28, i);
          v22 = &v31[NextSetBit];
          v23 = &v26;
          if ( *v22 < v26 )
            v23 = &v31[NextSetBit];
          v26 = *v23;
          *v22 = v25;
          if ( NextSetBit == (_DWORD)v14 )
            break;
        }
        if ( (*(_BYTE *)(v13 + 6) & 1) != 0 && (unsigned __int8)v12 <= 0x7Au && (unsigned int)v14 >= 0x61 )
        {
          if ( (unsigned __int8)v12 < 0x61u )
            LODWORD(v12) = 97;
          if ( (unsigned int)v14 > 0x7A )
            LODWORD(v14) = 122;
          if ( (unsigned int)v12 <= (unsigned int)v14 )
            lambda_429bd2facc0aa90835bd74a70b60eb6b_::operator()((__int64)v27, v12 - 32, v14 - 32);
        }
        if ( v26 != v7 )
        {
          v24 = v26 - v25;
          if ( v26 - v25 > 0x7FFF )
            v24 = 0x7FFF;
          *(_WORD *)(v13 + 6) |= 2 * v24;
        }
        v6 = v25;
      }
      v25 = --v6;
      a4 = v6;
      v9 = v6;
      v10 = v6;
    }
    while ( v6 >= a3 );
  }
}
