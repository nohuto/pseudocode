/*
 * XREFs of USBHwSyncGetStringDescriptor
 * Callers:
 *     USBCntrlGetDescriptor
 *     USBHwGetDeviceIDString
 *     USBParseGetUnitString
 * Callees:
 *     __security_check_cookie
 *     Feature_70748472__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline
 *     USBHwGetDescriptor
 */

__int64 __fastcall USBHwSyncGetStringDescriptor(__int64 a1, UCHAR a2, USHORT a3, _BYTE *a4, int a5, ULONG *a6)
{
  int Descriptor; // ebx
  ULONG v11; // esi
  int v12; // ecx
  unsigned __int8 v13; // al
  ULONG v15; // [rsp+30h] [rbp-20h] BYREF
  int v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+3Ch] [rbp-14h]
  int v18; // [rsp+40h] [rbp-10h]

  v15 = 4;
  if ( (int)USBHwGetDescriptor(a1, 3u, a2, a3, &v15, a4) < 0 )
  {
    v15 = 255;
    Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v15, a4);
    if ( Descriptor < 0 )
    {
      return (unsigned int)Descriptor;
    }
  }
  if ( v15 < 4 || *a4 <= 4u )
  {
    return (unsigned int)-1073741668;
  }
  v15 = (unsigned __int8)*a4;
  Descriptor = USBHwGetDescriptor(a1, 3u, a2, a3, &v15, a4);
  if ( Descriptor < 0 )
  {
    return (unsigned int)Descriptor;
  }
  if ( (unsigned int)Feature_70748472__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = v15;
    if ( v15 > 0xFF )
    {
      goto LABEL_16;
    }
    v12 = (unsigned __int8)*a4;
    v13 = *a4;
    if ( v15 == v12 && (unsigned __int8)v12 > 4u )
    {
      if ( (unsigned int)Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline()
        || (v13 = *a4, (*a4 & 1) == 0) )
      {
        if ( a6 )
        {
          *a6 = v11;
        }
        return (unsigned int)Descriptor;
      }
    }
    if ( v11 != v13 || v13 <= 4u )
    {
LABEL_16:
      v16 = 62804786;
      v17 = 1;
      v18 = -1073741668;
      RtlLogUnexpectedCodepath((__int64)&v16);
    }
    if ( *a4 > 4u
      || !(unsigned int)Feature_Servicing_USBHwGetDeviceIDStringBlenghRoundup__private_IsEnabledDeviceUsageNoInline()
      && (*a4 & 1) != 0 )
    {
      v16 = 62804786;
      v17 = 2;
      v18 = -1073741668;
      RtlLogUnexpectedCodepath((__int64)&v16);
    }
    return (unsigned int)-1073741668;
  }
  if ( v15 > 0xFF || v15 != (unsigned __int8)*a4 )
  {
    return (unsigned int)-1073741668;
  }
  if ( a6 )
  {
    *a6 = v15;
  }
  return (unsigned int)Descriptor;
}
