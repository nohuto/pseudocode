/*
 * XREFs of ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 * Callees:
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?DrawRegionalShadow@@YAXPEAXJJ@Z
 *     ?DrawRoundedRectangularShadow@@YAXPEAXJJHJ@Z
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3558059320__private_IsEnabledDeviceUsageNoInline
 *     FillRect
 *     GreCreateDIBitmapReal
 *     GreDecBitmapExclusiveRefCnt
 */

__int64 __fastcall GenerateWindowShadow(struct tagWND *a1, HDC a2)
{
  __int64 v2; // rax
  int v3; // r12d
  int v6; // r13d
  __m128i v7; // xmm0
  int v8; // ecx
  signed int v9; // r14d
  int v10; // ebx
  LONG v11; // edi
  __int64 v12; // rdi
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // rax
  __int64 v19; // rsi
  HBRUSH StockObject; // rax
  __int64 v21; // rdx
  __int64 ScaledWindowShadowFromDIB; // rax
  __int64 v23; // rbx
  RECT v24; // [rsp+70h] [rbp-49h] BYREF
  int v25; // [rsp+80h] [rbp-39h] BYREF
  int v26; // [rsp+84h] [rbp-35h]
  void *v27; // [rsp+88h] [rbp-31h] BYREF
  struct tagWND *v28; // [rsp+90h] [rbp-29h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  unsigned int v30[3]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v31; // [rsp+ACh] [rbp-Dh]
  __int128 v32; // [rsp+B4h] [rbp-5h]
  __int64 v33; // [rsp+C4h] [rbp+Bh]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v28 = a1;
  v33 = 0LL;
  v27 = 0LL;
  v32 = 0LL;
  v6 = 0;
  v7 = *(__m128i *)(v2 + 88);
  v8 = *(_BYTE *)(v2 + 26) & 0x40;
  v25 = 0;
  v26 = v8;
  v9 = 1;
  v24.top = 0;
  v10 = v7.m128i_i32[3] - v7.m128i_i32[1];
  v24.bottom = v7.m128i_i32[3] - v7.m128i_i32[1];
  v11 = v7.m128i_i32[2] - _mm_cvtsi128_si32(v7);
  v24.left = 0;
  v24.right = v11;
  if ( IsRectEmptyInl(&v24)
    || (unsigned int)Feature_3558059320__private_IsEnabledDeviceUsageNoInline()
    && (v11 > 2147483642 || v10 > 2147483642) )
  {
    return 0LL;
  }
  LODWORD(v12) = v11 + 5;
  LODWORD(v13) = v10 + 5;
  v24.right = v12;
  v24.bottom = v13;
  if ( PtiCurrent() )
  {
    if ( *((_QWORD *)PtiCurrent() + 62) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) != 0 )
      {
        v14 = *((_QWORD *)a1 + 5);
        v15 = *(_DWORD *)(v14 + 288);
        if ( (v15 & 0xF) == 0 && (v15 & 0x40000000) != 0 )
        {
          v16 = *(unsigned __int16 *)(v14 + 284);
          if ( (_WORD)v16 != 96 )
          {
            v9 = (unsigned __int16)GreGetScaledLogPixels(v16) / 0x60u;
            if ( (unsigned int)Feature_3558059320__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( v9 <= 0 )
              {
                return 0LL;
              }
              v12 = (unsigned int)v9 * (__int64)(int)v12;
              v13 = (unsigned int)v9 * (__int64)(int)v13;
              if ( (unsigned __int64)(v12 + 0x80000000LL) > 0xFFFFFFFF
                || (unsigned __int64)(v13 + 0x80000000LL) > 0xFFFFFFFF )
              {
                return 0LL;
              }
            }
            else
            {
              LODWORD(v12) = v9 * v12;
              LODWORD(v13) = v9 * v13;
            }
            v24.bottom = v13;
            v24.right = v12;
          }
        }
      }
    }
  }
  v33 = 0LL;
  v32 = 0LL;
  v30[0] = 40;
  v30[1] = v12;
  v30[2] = v13;
  v31 = 2097153LL;
  v18 = GreCreateDIBitmapReal((__int64)a2, 0, 0LL, v30, 0, 0x2Cu, 0, 0LL, 0, 0LL, 0, 0LL, &v27);
  v19 = v18;
  if ( !v18 )
  {
    return 0LL;
  }
  v29 = GreSelectBitmap((__int64)a2, v18);
  StockObject = (HBRUSH)GreGetStockObject(4LL);
  FillRect(a2, &v24, StockObject);
  if ( (int)v12 < 15 || (int)v13 < 15 )
  {
    v6 = 1;
  }
  if ( (unsigned int)DrawWindowShadow(v28, (__int64)a2, v26, v6, &v25) )
  {
    if ( !v25 || v6 )
    {
      DrawRegionalShadow((char *)v27, v12, v13);
    }
    else
    {
      DrawRoundedRectangularShadow((char *)v27, v12, v13, v26, v9);
    }
    v3 = 1;
  }
  GreDecBitmapExclusiveRefCnt(v19, v21);
  if ( !v3 )
  {
    goto LABEL_32;
  }
  if ( v9 > 1 )
  {
    ScaledWindowShadowFromDIB = CreateScaledWindowShadowFromDIB(v28, (__int64)a2, v9);
    v23 = ScaledWindowShadowFromDIB;
    if ( ScaledWindowShadowFromDIB )
    {
      GreSelectBitmap((__int64)a2, ScaledWindowShadowFromDIB);
      GreDeleteObject(v19);
      return v23;
    }
LABEL_32:
    GreSelectBitmap((__int64)a2, v29);
    GreDeleteObject(v19);
    return 0LL;
  }
  return v19;
}
