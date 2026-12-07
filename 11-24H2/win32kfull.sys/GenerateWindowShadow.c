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
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v24; // rax
  __int64 v25; // rsi
  HBRUSH StockObject; // rax
  __int64 v27; // rdx
  __int64 ScaledWindowShadowFromDIB; // rax
  __int64 v29; // rbx
  RECT v30; // [rsp+70h] [rbp-49h] BYREF
  int v31; // [rsp+80h] [rbp-39h] BYREF
  int v32; // [rsp+84h] [rbp-35h]
  void *v33; // [rsp+88h] [rbp-31h] BYREF
  struct tagWND *v34; // [rsp+90h] [rbp-29h]
  __int64 v35; // [rsp+98h] [rbp-21h]
  unsigned int v36[3]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v37; // [rsp+ACh] [rbp-Dh]
  __int128 v38; // [rsp+B4h] [rbp-5h]
  __int64 v39; // [rsp+C4h] [rbp+Bh]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v34 = a1;
  v39 = 0LL;
  v33 = 0LL;
  v38 = 0LL;
  v6 = 0;
  v7 = *(__m128i *)(v2 + 88);
  v8 = *(_BYTE *)(v2 + 26) & 0x40;
  v31 = 0;
  v32 = v8;
  v9 = 1;
  v30.top = 0;
  v10 = v7.m128i_i32[3] - v7.m128i_i32[1];
  v30.bottom = v7.m128i_i32[3] - v7.m128i_i32[1];
  v11 = v7.m128i_i32[2] - _mm_cvtsi128_si32(v7);
  v30.left = 0;
  v30.right = v11;
  if ( IsRectEmptyInl(&v30)
    || (unsigned int)Feature_3558059320__private_IsEnabledDeviceUsageNoInline()
    && (v11 > 2147483642 || v10 > 2147483642) )
  {
    return 0LL;
  }
  LODWORD(v14) = v11 + 5;
  LODWORD(v15) = v10 + 5;
  v30.right = v14;
  v30.bottom = v15;
  if ( PtiCurrent(v13, v12) )
  {
    if ( *((_QWORD *)PtiCurrent(v17, v16) + 62) )
    {
      if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v19, v18) + 62) + 8LL) + 64LL) & 1) != 0 )
      {
        v20 = *((_QWORD *)a1 + 5);
        v21 = *(_DWORD *)(v20 + 288);
        if ( (v21 & 0xF) == 0 && (v21 & 0x40000000) != 0 )
        {
          v22 = *(unsigned __int16 *)(v20 + 284);
          if ( (_WORD)v22 != 96 )
          {
            v9 = (unsigned __int16)GreGetScaledLogPixels(v22) / 0x60u;
            if ( (unsigned int)Feature_3558059320__private_IsEnabledDeviceUsageNoInline() )
            {
              if ( v9 <= 0 )
              {
                return 0LL;
              }
              v14 = (unsigned int)v9 * (__int64)(int)v14;
              v15 = (unsigned int)v9 * (__int64)(int)v15;
              if ( (unsigned __int64)(v14 + 0x80000000LL) > 0xFFFFFFFF
                || (unsigned __int64)(v15 + 0x80000000LL) > 0xFFFFFFFF )
              {
                return 0LL;
              }
            }
            else
            {
              LODWORD(v14) = v9 * v14;
              LODWORD(v15) = v9 * v15;
            }
            v30.bottom = v15;
            v30.right = v14;
          }
        }
      }
    }
  }
  v39 = 0LL;
  v38 = 0LL;
  v36[0] = 40;
  v36[1] = v14;
  v36[2] = v15;
  v37 = 2097153LL;
  v24 = GreCreateDIBitmapReal((__int64)a2, 0, 0LL, v36, 0, 0x2Cu, 0, 0LL, 0, 0LL, 0, 0LL, &v33);
  v25 = v24;
  if ( !v24 )
  {
    return 0LL;
  }
  v35 = GreSelectBitmap((__int64)a2, v24);
  StockObject = (HBRUSH)GreGetStockObject(4LL);
  FillRect(a2, &v30, StockObject);
  if ( (int)v14 < 15 || (int)v15 < 15 )
  {
    v6 = 1;
  }
  if ( (unsigned int)DrawWindowShadow(v34, (__int64)a2, v32, v6, &v31) )
  {
    if ( !v31 || v6 )
    {
      DrawRegionalShadow((char *)v33, v14, v15);
    }
    else
    {
      DrawRoundedRectangularShadow((char *)v33, v14, v15, v32, v9);
    }
    v3 = 1;
  }
  GreDecBitmapExclusiveRefCnt(v25, v27);
  if ( !v3 )
  {
    goto LABEL_32;
  }
  if ( v9 > 1 )
  {
    ScaledWindowShadowFromDIB = CreateScaledWindowShadowFromDIB(v34, (__int64)a2, v9);
    v29 = ScaledWindowShadowFromDIB;
    if ( ScaledWindowShadowFromDIB )
    {
      GreSelectBitmap((__int64)a2, ScaledWindowShadowFromDIB);
      GreDeleteObject(v25);
      return v29;
    }
LABEL_32:
    GreSelectBitmap((__int64)a2, v35);
    GreDeleteObject(v25);
    return 0LL;
  }
  return v25;
}
