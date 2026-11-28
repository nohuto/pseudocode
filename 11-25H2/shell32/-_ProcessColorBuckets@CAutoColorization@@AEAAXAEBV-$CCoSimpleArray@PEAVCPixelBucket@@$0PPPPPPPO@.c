/*
 * XREFs of ?_ProcessColorBuckets@CAutoColorization@@AEAAXAEBV?$CCoSimpleArray@PEAVCPixelBucket@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVCPixelBucket@@@@@@@Z @ 0x1801258CC
 * Callers:
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1800F9AE8 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 *     ?_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z @ 0x180125790 (-_ComputeColorAlgorithm@CAutoColorization@@AEAAXPEAPEAVCPixelBucket@@II@Z.c)
 * Callees:
 *     ?ApplyLuminanceCap@StartMenuColor@@YAKK@Z @ 0x18022A584 (-ApplyLuminanceCap@StartMenuColor@@YAKK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

unsigned int __fastcall CAutoColorization::_ProcessColorBuckets(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  __int64 v6; // rsi
  __int64 v7; // rdx
  COLORREF v8; // r14d
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // edi
  COLORREF *v12; // r14
  __int64 v13; // r15
  COLORREF v14; // ebx
  unsigned int v15; // eax
  unsigned int result; // eax
  WORD pwSaturation[2]; // [rsp+20h] [rbp-40h] BYREF
  WORD pwLuminance[2]; // [rsp+24h] [rbp-3Ch] BYREF
  WORD pwHue; // [rsp+28h] [rbp-38h] BYREF
  _OWORD v20[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h]

  pwHue = 0;
  v21 = 0LL;
  pwLuminance[0] = 0;
  pwSaturation[0] = 0;
  v4 = 0;
  memset(v20, 0, sizeof(v20));
  v5 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned __int64)v5 >= a2[1] )
      break;
    v7 = *(_QWORD *)(v6 + *a2);
    v8 = (unsigned __int8)(int)(*(double *)v7 / (double)*(int *)(v7 + 24)) | ((unsigned __int8)(int)(*(double *)(v7 + 16) / (double)*(int *)(v7 + 24)) << 16) | ((unsigned __int8)(int)(*(double *)(v7 + 8) / (double)*(int *)(v7 + 24)) << 8);
    ColorRGBToHLS(v8, &pwHue, pwLuminance, pwSaturation);
    if ( (unsigned int)MulDiv(pwHue, 100, 240) >= 0x12
      || (unsigned int)MulDiv(pwSaturation[0], 100, 240) >= 0x50
      && (unsigned int)MulDiv(pwLuminance[0], 100, 240) >= 0x2D )
    {
      v9 = v4++;
      *((_DWORD *)v20 + v9) = v8;
    }
    ++v5;
    v6 += 8LL;
  }
  while ( v5 < 0xA );
  v10 = 0;
  v11 = 0;
  if ( !v4 )
    goto LABEL_14;
  v12 = (COLORREF *)v20;
  v13 = v4;
  do
  {
    v14 = *v12;
    ColorRGBToHLS(*v12, &pwHue, pwLuminance, pwSaturation);
    v15 = pwSaturation[0];
    ++v12;
    if ( pwSaturation[0] <= v10 )
    {
      v14 = v11;
      v15 = v10;
    }
    v11 = v14;
    v10 = v15;
    --v13;
  }
  while ( v13 );
  if ( !v14 )
LABEL_14:
    v11 = -8421505;
  result = StartMenuColor::ApplyLuminanceCap((StartMenuColor *)v11, (unsigned int)a2);
  *(_DWORD *)(a1 + 12) = result;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
