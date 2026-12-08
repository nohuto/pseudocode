/*
 * XREFs of ??$ApplyRangeColorKey@UGpCCRf16@@@@YAXAEBUWICRect@@IIPEAEAEAUGpCCRf16@@2PEBU1@@Z
 * Callers:
 *     ?ApplyColorKeyToBuffer@CColorKeyBitmap@@IEBAJAEBUWICRect@@IIPEAE@Z
 * Callees:
 *     ??BCFloat16@@QEAAMXZ
 */

void __fastcall ApplyRangeColorKey<GpCCRf16>(
        const struct WICRect *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  INT v6; // r11d
  const struct WICRect *v8; // r10
  __int64 v9; // r12
  INT i; // edi
  __int64 v11; // r9
  float v12; // xmm1_4
  __int64 v13; // r9
  float v14; // xmm1_4
  __int64 v15; // r9
  unsigned __int16 *v16; // r14
  float v17; // xmm1_4
  float v18; // xmm1_4
  float v19; // xmm1_4
  unsigned __int16 *v20; // r9
  unsigned __int16 *v21; // r9
  float v22; // xmm1_4
  __int64 v23; // r9
  float v24; // xmm1_4
  __int64 v25; // r9
  float v26; // xmm1_4

  v6 = 0;
  v8 = a1;
  if ( a1->Height > 0 )
  {
    v9 = a2;
    do
    {
      for ( i = 0; i < v8->Width; ++i )
      {
        v12 = *(float *)CFloat16::operator float(a5 + 3).m128i_i32;
        if ( *(float *)CFloat16::operator float((unsigned __int16 *)(v11 + 4)).m128i_i32 >= v12 )
        {
          v14 = *(float *)CFloat16::operator float((unsigned __int16 *)(v13 + 4)).m128i_i32;
          if ( *(float *)CFloat16::operator float(a6 + 3).m128i_i32 >= v14 )
          {
            v16 = (unsigned __int16 *)(v15 - 2);
            v17 = *(float *)CFloat16::operator float(a5).m128i_i32;
            if ( *(float *)CFloat16::operator float(v16).m128i_i32 >= v17 )
            {
              v18 = *(float *)CFloat16::operator float(v16).m128i_i32;
              if ( *(float *)CFloat16::operator float(a6).m128i_i32 >= v18 )
              {
                v19 = *(float *)CFloat16::operator float(a5 + 1).m128i_i32;
                if ( *(float *)CFloat16::operator float(v20).m128i_i32 >= v19 )
                {
                  v22 = *(float *)CFloat16::operator float(v21).m128i_i32;
                  if ( *(float *)CFloat16::operator float(a6 + 1).m128i_i32 >= v22 )
                  {
                    v24 = *(float *)CFloat16::operator float(a5 + 2).m128i_i32;
                    if ( *(float *)CFloat16::operator float((unsigned __int16 *)(v23 + 2)).m128i_i32 >= v24 )
                    {
                      v26 = *(float *)CFloat16::operator float((unsigned __int16 *)(v25 + 2)).m128i_i32;
                      if ( *(float *)CFloat16::operator float(a6 + 2).m128i_i32 >= v26 )
                      {
                        *(_QWORD *)v16 = 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      a4 += v9;
      ++v6;
    }
    while ( v6 < v8->Height );
  }
}
