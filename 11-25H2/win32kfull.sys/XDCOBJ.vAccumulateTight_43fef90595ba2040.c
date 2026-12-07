/*
 * XREFs of ?vAccumulateTight@XDCOBJ@@QEAAXPEAVECLIPOBJ@@AEAVERECTL@@@Z
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?ExtTextOutRect@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@PEAUtagRECT@@AEBUTag@RFONTOBJ@@@Z
 *     ?GrePatBltLockedDC@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVERECTL@@KPEAVSURFACE@@KKKK@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GrepLineTo@@YAHAEAVXDCOBJ@@HH@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GrepTransparentBlt@@YAHAEAVXDCOBJ@@HHHH0HHHHK@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     DC_vAccumulateTight_clip_rect
 *     GreAlphaBlend
 *     GreFillRgn
 *     GreFrameRgn
 *     GreGradientFill
 *     NtGdiExtFloodFill
 *     NtGdiFastPolyPolyline
 *     NtGdiUpdateColors
 * Callees:
 *     __security_check_cookie
 */

void __fastcall XDCOBJ::vAccumulateTight(XDCOBJ *this, struct ECLIPOBJ *a2, __m128i *a3)
{
  _DWORD *v3; // rdx
  __m128i v5; // xmm0
  __int64 v6; // rax
  int v7; // r9d
  int v8; // ecx
  int v9; // r8d
  int v10; // r10d
  __int64 v11; // r9
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __m128i v15; // [rsp+38h] [rbp-18h] BYREF

  v3 = *(_DWORD **)this;
  v5 = *a3;
  v15 = v5;
  v6 = v3[10] & 1;
  v7 = _mm_cvtsi128_si32(v5) - v3[2 * v6 + 254];
  v15.m128i_i32[0] = v7;
  v8 = v5.m128i_i32[2] - v3[2 * v6 + 254];
  v9 = v5.m128i_i32[1] - v3[2 * v6 + 255];
  *(__int64 *)((char *)v15.m128i_i64 + 4) = __PAIR64__(v8, v9);
  v15.m128i_i32[3] = v5.m128i_i32[3] - v3[2 * v6 + 255];
  if ( (v3[9] & 0x40) != 0 )
  {
    v10 = v3[270];
    if ( v10 == v3[272] || v3[271] == v3[273] )
    {
      *(__m128i *)(v3 + 270) = v15;
    }
    else
    {
      if ( v7 < v10 )
      {
        v3[270] = v7;
        v8 = v15.m128i_i32[2];
        v9 = v15.m128i_i32[1];
      }
      if ( v9 < v3[271] )
      {
        v3[271] = v9;
        v8 = v15.m128i_i32[2];
      }
      if ( v8 > v3[272] )
      {
        v3[272] = v8;
      }
      if ( v15.m128i_i32[3] > v3[273] )
      {
        v3[273] = v15.m128i_i32[3];
      }
    }
    v14 = *(_QWORD *)(*(_QWORD *)this + 1184LL);
    if ( v14 )
    {
      v13 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v13, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v13);
      v12 = 0LL;
      RGNMEMOBJ::vInitialize((__int64)&v12, 112LL);
      RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v12);
      if ( v13 && v12 )
      {
        RGNOBJ::vSet((__int64)&v12, (__int64)&v15);
        LOBYTE(v11) = 14;
        if ( (unsigned int)RGNOBJ::bMerge((__int64)&v13, (__int64)&v14, (__int64)&v12, v11) )
        {
          RGNOBJ::vSwap((__int64)&v14, (__int64)&v13);
          *(_QWORD *)(*(_QWORD *)this + 1184LL) = v14;
        }
      }
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v12);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
      RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v13);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v13);
    }
  }
}
