/*
 * XREFs of ?IsEqual@CAudioMediaType@@UEAAJPEAUIAudioMediaType@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcmp_0
 */

__int64 __fastcall CAudioMediaType::IsEqual(struct IAudioMediaType *this, struct IAudioMediaType *a2, unsigned int *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rax
  __m128i *lpVtbl; // rcx
  __int64 v8; // r15
  __int128 v9; // xmm0
  __int16 v10; // si
  __m128i v11; // xmm1
  __int16 v12; // r14
  __int16 v13; // r8
  __int16 v14; // r11
  int v15; // r9d
  __int16 v16; // r10
  __int16 v17; // dx
  __int64 v18; // rax
  int v19; // r14d
  int v20; // esi
  int v21; // ecx
  struct IAudioMediaTypeVtbl *v22; // r9
  __int128 Buf2; // [rsp+20h] [rbp-38h] BYREF
  __int16 v25; // [rsp+30h] [rbp-28h]
  __m128i Buf1; // [rsp+38h] [rbp-20h] BYREF
  __int16 v27; // [rsp+48h] [rbp-10h]

  if ( a2 && a3 )
  {
    *a3 = 0;
    if ( this == a2 )
    {
      *a3 = 14;
    }
    else
    {
      v6 = ((__int64 (__fastcall *)(struct IAudioMediaType *))a2->lpVtbl->GetAudioFormat)(a2);
      lpVtbl = (__m128i *)this[2].lpVtbl;
      v8 = v6;
      if ( v6 )
      {
        v5 = 1;
        if ( lpVtbl )
        {
          v9 = *(_OWORD *)v6;
          v10 = *(_WORD *)(v6 + 16);
          v11 = *lpVtbl;
          v12 = lpVtbl[1].m128i_i16[0];
          v27 = v12;
          v13 = v11.m128i_i16[0];
          v25 = v10;
          Buf1 = v11;
          Buf2 = v9;
          if ( v11.m128i_i16[1] )
          {
            v14 = WORD1(Buf2);
          }
          else
          {
            v14 = 0;
            WORD1(Buf2) = 0;
            DWORD2(Buf2) = 0;
            WORD6(Buf2) = 0;
          }
          if ( v11.m128i_i32[1] )
          {
            v15 = DWORD1(Buf2);
          }
          else
          {
            v15 = 0;
            *(_QWORD *)((char *)&Buf2 + 4) = 0LL;
          }
          if ( _mm_srli_si128(v11, 8).m128i_u16[3] )
          {
            v16 = HIWORD(Buf2);
          }
          else
          {
            v16 = 0;
            HIDWORD(Buf2) = 0;
          }
          if ( v11.m128i_i16[0] )
          {
            v17 = Buf2;
          }
          else
          {
            v17 = 0;
            LOWORD(Buf2) = 0;
          }
          if ( !v14 )
          {
            Buf1.m128i_i16[1] = 0;
            Buf1.m128i_i32[2] = 0;
            Buf1.m128i_i16[6] = 0;
          }
          if ( !v15 )
          {
            *(__int64 *)((char *)Buf1.m128i_i64 + 4) = 0LL;
          }
          if ( !v16 )
          {
            Buf1.m128i_i32[3] = 0;
          }
          if ( !v17 )
          {
            v13 = 0;
            Buf1.m128i_i16[0] = 0;
          }
          if ( v17 == 1 )
          {
            v10 = 0;
            v25 = 0;
          }
          if ( v13 == 1 )
          {
            v12 = 0;
            v27 = 0;
          }
          if ( v17 != v13 )
          {
            return v5;
          }
          if ( lpVtbl->m128i_i16[0] == -2 )
          {
            v18 = *(_QWORD *)(v6 + 24) - lpVtbl[1].m128i_i64[1];
            if ( !v18 )
            {
              v18 = *(_QWORD *)(v8 + 32) - lpVtbl[2].m128i_i64[0];
            }
            if ( v18 )
            {
              return v5;
            }
          }
          if ( v10 != v12 )
          {
            return v5;
          }
          v19 = *a3;
          v20 = 18;
          *a3 |= 2u;
          if ( memcmp_0(&Buf1, &Buf2, 0x12uLL) )
          {
            return v5;
          }
          v21 = 18;
          *a3 = v19 | 6;
          v22 = this[2].lpVtbl;
          if ( LOWORD(v22->QueryInterface) != 1 )
          {
            v21 = LOWORD(v22->Release) + 18;
          }
          if ( *(_WORD *)v8 != 1 )
          {
            v20 = *(unsigned __int16 *)(v8 + 16) + 18;
          }
          if ( v21 == v20 )
          {
            if ( memcmp_0((char *)&v22->Release + 2, (const void *)(v8 + 18), *(unsigned __int16 *)(v8 + 16)) )
            {
              return v5;
            }
            *a3 = v19 | 0xE;
          }
        }
        return ((unsigned __int8)~*(_BYTE *)a3 >> 3) & 1;
      }
      if ( lpVtbl )
      {
        return 1;
      }
      *a3 |= 0xEu;
    }
    return 0;
  }
  return 2147942487LL;
}
