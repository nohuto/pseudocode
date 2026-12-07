/*
 * XREFs of PnpConvertDevpropcompkeyArrayToString
 * Callers:
 *     PiDqTraceQueryCreate
 * Callees:
 *     ConvertDevpropcompkeyToString
 *     Feature_KernelPnP_ConvertDevpropcompkeyArrayToString__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall PnpConvertDevpropcompkeyArrayToString(
        unsigned __int64 a1,
        unsigned int a2,
        wchar_t *a3,
        unsigned int a4,
        unsigned int *a5)
{
  unsigned int v5; // edi
  wchar_t *v6; // rsi
  unsigned __int64 v8; // r12
  unsigned int v10; // ebx
  unsigned int v11; // ebp
  __int64 v12; // rdx
  int IsEnabledDeviceUsageNoInline; // eax
  wchar_t *v14; // rdx
  unsigned int v15; // ecx
  unsigned int v17; // [rsp+58h] [rbp+10h] BYREF

  v5 = a4;
  v6 = a3;
  v17 = 0;
  v8 = a1;
  v10 = 2;
  if ( a4 >= 2 )
  {
    *a3 = 0;
  }
  v11 = 0;
  v12 = 3221225507LL;
  if ( a2 )
  {
    while ( 1 )
    {
      IsEnabledDeviceUsageNoInline = Feature_KernelPnP_ConvertDevpropcompkeyArrayToString__private_IsEnabledDeviceUsageNoInline(
                                       a1,
                                       v12);
      v14 = v6;
      if ( IsEnabledDeviceUsageNoInline && !v5 )
      {
        v14 = 0LL;
      }
      v15 = ConvertDevpropcompkeyToString(v8 + 32LL * v11, v14, v5, &v17);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
      {
        break;
      }
      v12 = v17;
      if ( v10 + v17 - 2 < v10 )
      {
        return (unsigned int)-1073741675;
      }
      v10 += v17 - 2;
      a1 = v17 - 2LL;
      if ( v5 >= a1 )
      {
        v5 += 2 - v17;
        a1 >>= 1;
        v6 += a1;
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
    v15 = 0;
    if ( a5 )
    {
      *a5 = v10;
    }
    if ( v10 > a4 )
    {
      return (unsigned int)-1073741789;
    }
  }
  return v15;
}
