/*
 * XREFs of WPP_SF_SSDDD
 * Callers:
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_SSDDD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5, ...)
{
  const wchar_t *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v11; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v13; // [rsp+C0h] [rbp+38h] BYREF
  va_list va1; // [rsp+C0h] [rbp+38h]
  va_list va2; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va2, a5);
  va_start(va1, a5);
  va_start(va, a5);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v5 = a5;
  v6 = -1LL;
  if ( a5 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v9 = 2 * v6 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_bf112af7d5a23a7747b35a59f6a32cad_Traceguids,
           10LL,
           (__int64)a4,
           v9,
           v5,
           v8,
           va,
           4LL,
           va1,
           4LL,
           va2,
           4LL,
           0LL);
}
