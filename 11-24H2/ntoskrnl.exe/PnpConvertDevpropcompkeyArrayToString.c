/*
 * XREFs of PnpConvertDevpropcompkeyArrayToString
 * Callers:
 *     PiDqTraceQueryCreate
 * Callees:
 *     ConvertDevpropcompkeyToString
 *     Feature_KernelPnP_ConvertDevpropcompkeyArrayToString__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PnpConvertDevpropcompkeyArrayToString(
        __int64 a1,
        unsigned int a2,
        wchar_t *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  wchar_t *v6; // rsi
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  wchar_t *v13; // rdx
  unsigned int v14; // ecx
  unsigned int v16; // [rsp+58h] [rbp+10h] BYREF

  v5 = a4;
  v6 = a3;
  v16 = 0;
  v10 = 2;
  if ( a4 >= 2 )
  {
    *a3 = 0;
  }
  v11 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      IsEnabledDeviceUsageNoInline = Feature_KernelPnP_ConvertDevpropcompkeyArrayToString__private_IsEnabledDeviceUsageNoInline();
      v13 = v6;
      if ( IsEnabledDeviceUsageNoInline && !v5 )
      {
        v13 = 0LL;
      }
      v14 = ConvertDevpropcompkeyToString(a1 + 32LL * v11, v13, v5, &v16);
      if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
      {
        break;
      }
      if ( v10 + v16 - 2 < v10 )
      {
        return (unsigned int)-1073741675;
      }
      v10 += v16 - 2;
      if ( v5 >= (unsigned __int64)v16 - 2 )
      {
        v5 += 2 - v16;
        v6 += ((unsigned __int64)v16 - 2) >> 1;
      }
      if ( ++v11 >= a2 )
      {
        goto LABEL_13;
      }
    }
  }
  else
  {
LABEL_13:
    v14 = 0;
    if ( a5 )
    {
      *a5 = v10;
    }
    if ( v10 > a4 )
    {
      return (unsigned int)-1073741789;
    }
  }
  return v14;
}
