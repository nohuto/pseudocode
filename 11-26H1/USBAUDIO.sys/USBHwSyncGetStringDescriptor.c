/*
 * XREFs of USBHwSyncGetStringDescriptor
 * Callers:
 *     USBCntrlGetDescriptor
 *     USBHwGetDeviceIDString
 *     USBParseGetUnitString
 * Callees:
 *     Feature_3895953720__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline
 *     USBHwGetDescriptor
 */

__int64 __fastcall USBHwSyncGetStringDescriptor(__int64 a1, UCHAR a2, USHORT a3, _BYTE *a4, int a5, ULONG *a6)
{
  int Descriptor; // ebx
  ULONG v11; // esi
  int v12; // eax
  ULONG v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 4;
  if ( (int)USBHwGetDescriptor(a1, 3u, a2, a3, &v14, a4) < 0 )
  {
    v14 = 255;
    Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v14, a4);
    if ( Descriptor < 0 )
    {
      return (unsigned int)Descriptor;
    }
  }
  if ( v14 < 4 || *a4 <= 4u )
  {
    return (unsigned int)-1073741668;
  }
  v14 = (unsigned __int8)*a4;
  Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v14, a4);
  if ( Descriptor < 0 )
  {
    return (unsigned int)Descriptor;
  }
  if ( (unsigned int)Feature_3895953720__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = v14;
    if ( v14 <= 0xFF )
    {
      v12 = (unsigned __int8)*a4;
      if ( v14 == v12
        && (unsigned __int8)v12 > 4u
        && ((unsigned int)Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline()
         || (*a4 & 1) == 0) )
      {
        if ( a6 )
        {
          *a6 = v11;
        }
        return (unsigned int)Descriptor;
      }
    }
    return (unsigned int)-1073741668;
  }
  if ( v14 > 0xFF || v14 != (unsigned __int8)*a4 )
  {
    return (unsigned int)-1073741668;
  }
  if ( a6 )
  {
    *a6 = v14;
  }
  return (unsigned int)Descriptor;
}
