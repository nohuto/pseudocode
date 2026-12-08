/*
 * XREFs of ?ConvertToMatrix_V2@@YAJPEBU_D3DKMDT_GAMMA_RAMP@@PEAU1@@Z
 * Callers:
 *     ColorSpaceTransformConvert
 * Callees:
 *     ?InitializeIdentityLut@@YAJPEAUD3DDDI_DXGI_RGB@@IMM@Z
 *     ColorSpaceTransformCombine
 *     ColorSpaceTransformInitIdentityTransform
 *     memmove
 */

__int64 __fastcall ConvertToMatrix_V2(const struct _D3DKMDT_GAMMA_RAMP *a1, struct _D3DKMDT_GAMMA_RAMP *a2)
{
  unsigned int v2; // ebx
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *pRgb256x3x16; // r14
  D3DDDI_GAMMA_RAMP_RGB256x3x16 *v6; // rdi
  __int64 v7; // rax
  float *v8; // r9
  __int64 v9; // r8
  float *v10; // rcx
  __int64 v11; // rdx

  v2 = 0;
  if ( a1->Type == D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    pRgb256x3x16 = a2->Data.pRgb256x3x16;
    v6 = a1->Data.pRgb256x3x16;
    *(_DWORD *)pRgb256x3x16->Red = 1;
    memmove(&pRgb256x3x16->Red[2], &v6->Red[26], 0xC000uLL);
    *(_DWORD *)&pRgb256x3x16[32].Red[2] = 1;
    v7 = (char *)pRgb256x3x16 - (char *)v6 + 49160;
    v8 = (float *)&v6->Red[24];
    v9 = 3LL;
    do
    {
      v10 = (float *)v6;
      v11 = 3LL;
      do
      {
        *(float *)((char *)v10 + v7) = *v10 * *v8;
        ++v10;
        --v11;
      }
      while ( v11 );
      v6 = (D3DDDI_GAMMA_RAMP_RGB256x3x16 *)((char *)v6 + 16);
      v7 -= 4LL;
      --v9;
    }
    while ( v9 );
    *(_DWORD *)&pRgb256x3x16[32].Red[22] = 2;
    InitializeIdentityLut((struct D3DDDI_DXGI_RGB *)&pRgb256x3x16[32].Red[24], 0x1000u, 0.0, 1.0);
  }
  else if ( (unsigned int)(a1->Type - 2) <= 1 )
  {
    ColorSpaceTransformInitIdentityTransform(a2);
    return (unsigned int)ColorSpaceTransformCombine(0LL, (struct _D3DKMDT_GAMMA_RAMP *)a1, a2);
  }
  return v2;
}
