/*
 * XREFs of FilterConvertToString
 * Callers:
 *     PiDqTraceQueryCreate
 * Callees:
 *     ExpressionConvertToString
 *     Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FilterConvertToString(unsigned int a1, __int64 a2, unsigned int a3, wchar_t *a4, unsigned int *a5)
{
  wchar_t *v5; // rsi
  unsigned int v6; // ebx
  unsigned int v10; // edi
  unsigned int i; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  wchar_t *v13; // r8
  unsigned int v14; // ecx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF

  v5 = a4;
  v6 = a3;
  v16 = 0;
  v10 = 2;
  if ( a3 >= 2 )
  {
    *a4 = 0;
  }
  for ( i = 0; i < a1; ++i )
  {
    IsEnabledDeviceUsageNoInline = Feature_DeviceFilter_FilterConvertToString__private_IsEnabledDeviceUsageNoInline();
    v13 = v5;
    if ( IsEnabledDeviceUsageNoInline && !v6 )
    {
      v13 = 0LL;
    }
    v14 = ExpressionConvertToString((_DWORD *)(a2 + 56LL * i), v6, v13, &v16);
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741789 )
    {
      return v14;
    }
    if ( v10 + v16 - 2 < v10 )
    {
      return (unsigned int)-1073741675;
    }
    v10 += v16 - 2;
    if ( v6 >= (unsigned __int64)v16 - 2 )
    {
      v6 += 2 - v16;
      v5 += ((unsigned __int64)v16 - 2) >> 1;
    }
  }
  v14 = 0;
  if ( a5 )
  {
    *a5 = v10;
  }
  if ( v10 > a3 )
  {
    return (unsigned int)-1073741789;
  }
  return v14;
}
