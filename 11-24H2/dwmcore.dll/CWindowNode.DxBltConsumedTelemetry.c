/*
 * XREFs of ?DxBltConsumedTelemetry@CWindowNode@@AEBAXPEAVCDrawingContext@@PEAVCGdiSpriteBitmap@@@Z
 * Callers:
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?IsEmpty@?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CWindowNode::DxBltConsumedTelemetry(
        CWindowNode *this,
        struct CDrawingContext *a2,
        struct CGdiSpriteBitmap *a3)
{
  __m128i v3; // xmm1
  __int128 *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // r10d
  __int64 v8; // r11
  __int128 v9; // xmm0
  int v10; // [rsp+30h] [rbp-D0h] BYREF
  int v11; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h]
  __int128 v17; // [rsp+80h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+90h] [rbp-70h] BYREF
  __int64 *v19; // [rsp+A0h] [rbp-60h]
  __int64 v20; // [rsp+A8h] [rbp-58h]
  unsigned __int64 *v21; // [rsp+B0h] [rbp-50h]
  __int64 v22; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v23; // [rsp+C0h] [rbp-40h]
  __int64 v24; // [rsp+C8h] [rbp-38h]
  int *v25; // [rsp+D0h] [rbp-30h]
  __int64 v26; // [rsp+D8h] [rbp-28h]
  int *v27; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  int *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  __int128 *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]

  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    if ( *((_BYTE *)a2 + 192) )
    {
      v3 = *(__m128i *)((char *)a2 + 164);
      v16 = *(_QWORD *)((char *)a2 + 180);
      if ( !TMilRect<unsigned int,MilRectU,Mil3DRectU,RectUniqueness::NotNeeded>::IsEmpty((_DWORD *)a3 + 86) )
      {
        v9 = *v4;
        *((_QWORD *)v4 + 1) = v8;
        *(_QWORD *)v4 = v8;
        v17 = v9;
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
        {
          v12 = v7;
          v15 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v3, 8)) | (unsigned __int64)((__int64)_mm_cvtsi128_si32(_mm_srli_si128(v3, 12)) << 32);
          v26 = 4LL;
          v13 = *(_QWORD *)(v6 + 800);
          v11 = HIDWORD(v16);
          v10 = v16;
          v19 = &v13;
          v21 = &v14;
          v23 = &v15;
          v25 = &v10;
          v27 = &v11;
          v29 = &v12;
          v31 = &v17;
          v14 = (unsigned int)_mm_cvtsi128_si32(v3) | (unsigned __int64)((__int64)_mm_cvtsi128_si32(_mm_srli_si128(v3, 4)) << 32);
          v20 = (unsigned int)(v8 + 8);
          v22 = v20;
          v24 = v20;
          v28 = 4LL;
          v30 = 4LL;
          v32 = 16LL;
          McGenEventWrite_EventWriteTransfer(
            &Microsoft_Windows_Dwm_Core_Provider_Context,
            &Windowed_Dx_Blt_Consumed,
            v5,
            v8 + 8,
            &v18);
        }
      }
    }
  }
}
