/*
 * XREFs of ?CopyIntoFloatArray@CExpressionValue@@QEBAJIPEAM@Z
 * Callers:
 *     ?ApplyMaskToValue@CExpressionValue@@QEAAJPEBVSubchannelMaskInfo@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall CExpressionValue::CopyIntoFloatArray(CExpressionValue *this, __int64 a2, float *a3)
{
  int v3; // edx
  unsigned int v4; // edx

  v3 = *((_DWORD *)this + 16);
  *a3 = 0.0;
  if ( v3 )
  {
    if ( v3 != 42 )
    {
      switch ( v3 )
      {
        case 17:
        case 18:
        case 35:
        case 52:
        case 69:
        case 70:
        case 71:
        case 104:
        case 265:
          break;
        default:
          v4 = 0;
          goto LABEL_4;
      }
    }
    v4 = v3 >> 4;
    if ( v4 > 0x10 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80004005, 0x235u, 0LL);
      return 2147500037LL;
    }
    else
    {
LABEL_4:
      memcpy_0(a3, this, 4LL * v4);
      return 0LL;
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070490, 0x22Cu, 0LL);
    return 2147943568LL;
  }
}
