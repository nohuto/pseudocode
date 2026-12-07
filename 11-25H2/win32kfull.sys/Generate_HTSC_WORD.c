/*
 * XREFs of Generate_HTSC_WORD
 * Callers:
 *     CachedHalftonePattern
 * Callees:
 *     ExpandHTPatX
 *     GenerateWORDPat
 *     RotateHTPat45
 *     RotateHTPatXY
 */

__int64 __fastcall Generate_HTSC_WORD(__m128i *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // r14d
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int16 epi16; // di
  int v8; // r8d
  ULONG v9; // r8d
  unsigned __int8 *v10; // rsi
  __int64 v11; // r12
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  _WORD *v14; // r15
  unsigned int v15; // ebp
  __int64 v16; // r8
  __m128i v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v20; // [rsp+B0h] [rbp+18h]

  v2 = *(_QWORD *)(W32GetSessionState() + 112);
  if ( a1->m128i_i8[1] <= 0x11u )
  {
    EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
    v3 = 0;
    v4 = *(_QWORD *)(v2 + 8LL * a1->m128i_u8[1] + 1112);
    a1[1].m128i_i64[0] = v4;
    if ( v4 )
    {
LABEL_16:
      EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
      LOBYTE(v3) = a1[1].m128i_i64[0] != 0;
      return v3;
    }
    v5 = a1->m128i_u64[1];
    v6 = (unsigned __int8)HIBYTE(a1->m128i_u16[0]);
    v20 = v6;
    epi16 = _mm_extract_epi16(*a1, 4);
    v18 = *a1;
    v8 = v6 + 7;
    if ( (unsigned int)v6 <= 9 )
    {
      v8 = v6;
    }
    v19 = 16 * (v6 >> 1);
    v9 = (v8 << 24) + 808539208;
    v10 = *(unsigned __int8 **)((char *)&DefStdHTPat + v19 + 8);
    v11 = (__int64)v10;
    v12 = 6 * epi16 * (unsigned __int64)WORD1(v5);
    if ( v12 <= 0xFFFFFFFF )
    {
      v13 = HIDWORD(v5);
      if ( (unsigned int)v13 >= (unsigned int)v12 )
      {
        v14 = EngAllocMem(1u, v13, v9);
        if ( v14 )
        {
          if ( v18.m128i_i8[1] > 0xFu )
          {
            if ( v18.m128i_i8[1] == 16 )
            {
              v16 = (__int64)v10;
            }
            else
            {
              v16 = (__int64)(v10 + 512);
              v11 = (__int64)(v10 + 256);
            }
            if ( !(unsigned int)GenerateWORDPat(
                                  v11,
                                  (__int64)v10,
                                  v16,
                                  (char *)v14,
                                  v18.m128i_u16[2],
                                  epi16,
                                  v18.m128i_u16[5]) )
            {
              EngFreeMem(v14);
              v14 = 0LL;
            }
          }
          else
          {
            v15 = v18.m128i_u16[2];
            RotateHTPat45(
              v10,
              v14 + 1,
              v18.m128i_u16[2],
              v18.m128i_u16[5],
              *(unsigned __int16 *)((char *)&DefStdHTPat + v19 + 2),
              epi16);
            RotateHTPatXY(
              (__int64)(v14 + 1),
              v14 + 2,
              v15,
              v18.m128i_u16[5],
              epi16,
              (v18.m128i_i8[1] & 1) != 0 ? v15 >> 1 : 0,
              0);
            RotateHTPatXY(
              (__int64)(v14 + 1),
              v14,
              v15,
              v18.m128i_u16[5],
              epi16,
              (v18.m128i_i8[1] & 1) != 0 ? v15 >> 2 : 0,
              (v18.m128i_i8[1] & 1) != 0 ? v18.m128i_u16[5] >> 2 : 0);
            ExpandHTPatX((char *)v14, v18.m128i_u16[2], v18.m128i_u16[5], epi16);
          }
        }
        *(_QWORD *)(v2 + 8 * v20 + 1112) = v14;
        a1[1].m128i_i64[0] = (__int64)v14;
        goto LABEL_16;
      }
    }
  }
  return 0LL;
}
