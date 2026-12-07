/*
 * XREFs of ??$ApplyRangeColorKey@UGpCCRf16@@@@YAXAEBUWICRect@@IIPEAEAEAUGpCCRf16@@2PEBU1@@Z
 * Callers:
 *     ?ApplyColorKeyToBuffer@CColorKeyBitmap@@IEBAJAEBUWICRect@@IIPEAE@Z
 * Callees:
 *     ??BCFloat16@@QEAAMXZ
 */

void __fastcall ApplyRangeColorKey<GpCCRf16>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6)
{
  unsigned int v6; // r10d
  __int64 i; // r11
  __int64 v10; // r9
  __int64 v11; // r15
  unsigned __int16 *v12; // rbx
  float v13; // xmm1_4
  int v14; // r9d
  float v15; // xmm1_4
  float v16; // xmm1_4
  float v17; // xmm1_4
  float v18; // xmm1_4
  float v19; // xmm1_4
  float v20; // xmm1_4
  float v21; // xmm1_4

  v6 = 0;
  for ( i = a1; v6 < *(_DWORD *)(i + 12); ++v6 )
  {
    v10 = 0LL;
    if ( *(_DWORD *)(i + 8) )
    {
      v11 = a2 * v6;
      do
      {
        v12 = (unsigned __int16 *)(a4 + v11 + 8 * v10);
        v13 = *(float *)CFloat16::operator float(a5 + 3).m128i_i32;
        if ( *(float *)CFloat16::operator float(v12 + 3).m128i_i32 >= v13 )
        {
          v15 = *(float *)CFloat16::operator float(v12 + 3).m128i_i32;
          if ( *(float *)CFloat16::operator float(a6 + 3).m128i_i32 >= v15 )
          {
            v16 = *(float *)CFloat16::operator float(a5).m128i_i32;
            if ( *(float *)CFloat16::operator float(v12).m128i_i32 >= v16 )
            {
              v17 = *(float *)CFloat16::operator float(v12).m128i_i32;
              if ( *(float *)CFloat16::operator float(a6).m128i_i32 >= v17 )
              {
                v18 = *(float *)CFloat16::operator float(a5 + 1).m128i_i32;
                if ( *(float *)CFloat16::operator float(v12 + 1).m128i_i32 >= v18 )
                {
                  v19 = *(float *)CFloat16::operator float(v12 + 1).m128i_i32;
                  if ( *(float *)CFloat16::operator float(a6 + 1).m128i_i32 >= v19 )
                  {
                    v20 = *(float *)CFloat16::operator float(a5 + 2).m128i_i32;
                    if ( *(float *)CFloat16::operator float(v12 + 2).m128i_i32 >= v20 )
                    {
                      v21 = *(float *)CFloat16::operator float(v12 + 2).m128i_i32;
                      if ( *(float *)CFloat16::operator float(a6 + 2).m128i_i32 >= v21 )
                      {
                        *(_QWORD *)v12 = 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
        v10 = (unsigned int)(v14 + 1);
      }
      while ( (unsigned int)v10 < *(_DWORD *)(i + 8) );
    }
  }
}
