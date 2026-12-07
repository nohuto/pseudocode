/*
 * XREFs of ?SetBufferProperty@CDataSourceReaderMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_4253016379__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CDataSourceReaderMarshaler::SetBufferProperty(
        DirectComposition::CDataSourceReaderMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        _QWORD *a4,
        unsigned __int64 a5,
        bool *a6)
{
  unsigned int v8; // ebx

  *a6 = 0;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v8 = a5 != 8 ? 0xC000000D : 0;
      if ( !(unsigned int)Feature_4253016379__private_IsEnabledDeviceUsageNoInline()
        || a5 != 8
        || !*((_QWORD *)this + 8) )
      {
        if ( a5 == 8 && *((_QWORD *)this + 8) != *a4 )
        {
          *((_QWORD *)this + 8) = *a4;
LABEL_16:
          *((_DWORD *)this + 4) |= 0x20u;
          *a6 = 1;
          return v8;
        }
        return v8;
      }
    }
    return (unsigned int)-1073741811;
  }
  v8 = a5 != 8 ? 0xC000000D : 0;
  if ( (unsigned int)Feature_4253016379__private_IsEnabledDeviceUsageNoInline() && a5 == 8 && *((_QWORD *)this + 7) )
  {
    return (unsigned int)-1073741811;
  }
  if ( a5 == 8 && *((_QWORD *)this + 7) != *a4 )
  {
    *((_QWORD *)this + 7) = *a4;
    goto LABEL_16;
  }
  return v8;
}
