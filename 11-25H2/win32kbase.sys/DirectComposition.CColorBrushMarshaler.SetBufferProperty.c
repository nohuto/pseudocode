/*
 * XREFs of ?SetBufferProperty@CColorBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CColorBrushMarshaler::SetBufferProperty(
        DirectComposition::CColorBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        _OWORD *a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v6; // ebx

  v6 = 0;
  *a6 = 0;
  if ( !a3 && a4 && a5 == 16 )
  {
    *(_OWORD *)((char *)this + 72) = *a4;
    *((_DWORD *)this + 4) |= (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() != 0
                           ? 960
                           : 32;
    *a6 = 1;
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}
