/*
 * XREFs of DivFD6
 * Callers:
 *     AdjustSrcDevGamma
 *     BuildExpandAAInfo
 *     CacheRGBToXYZ
 *     ComputeBGRMappingTable
 *     ComputeColorSpaceXForm
 *     ComputeInverseMatrix3x3
 *     ComputeRGBLUTAA
 *     CreateStandardMonoPattern
 *     HT_ComputeRGBGammaTable
 *     HT_CreateDeviceHalftoneInfo
 *     HT_Get8BPPFormatPalette
 *     HT_Get8BPPMaskPalette
 *     pDCIAdjClr
 *     RaisePower
 *     ScaleRGB
 * Callees:
 *     U64DivU32RoundUp
 */

__int64 __fastcall DivFD6(int a1, int a2)
{
  unsigned int v2; // r10d
  int v3; // ebx
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  unsigned int v6; // eax
  bool v7; // cf
  unsigned int v8; // ecx
  __int64 result; // rax

  v2 = a2;
  if ( a2 <= 0 )
  {
    v2 = -a2;
    v3 = 1;
    if ( !a2 )
    {
      return (a1 >> 31) + 0x80000000;
    }
  }
  else
  {
    v3 = 0;
  }
  if ( v2 == 1000000 )
  {
    result = (unsigned int)-a1;
    if ( !v3 )
    {
      return (unsigned int)a1;
    }
  }
  else
  {
    if ( a1 <= 0 )
    {
      a1 = -a1;
      if ( !a1 )
      {
        return 0LL;
      }
      v3 ^= 1u;
    }
    if ( a1 == v2 )
    {
      return v3 != 0 ? -1000000 : 1000000;
    }
    else
    {
      v4 = 62500 * (unsigned __int16)a1;
      v5 = v4 - 198967296 * HIWORD(a1);
      v6 = (unsigned int)(62500 * HIWORD(a1)) >> 16;
      v7 = v4 >= 198967296 * HIWORD(a1);
      v8 = v6 + 1;
      if ( !v7 )
      {
        v8 = v6;
      }
      result = U64DivU32RoundUp((v5 >> 28) | (16 * v8), 16 * v5, v2, v5 >> 28);
      if ( v3 )
      {
        return (unsigned int)-(int)result;
      }
    }
  }
  return result;
}
