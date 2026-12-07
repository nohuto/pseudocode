/*
 * XREFs of WPP_SF_sq
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 * Callees:
 *     <none>
 */

__int64 WPP_SF_sq(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+48h] [rbp-10h]
  __int64 v7; // [rsp+50h] [rbp-8h]
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( aPenserviceCser_15[v4] );
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
           a2,
           (__int64)"PENSERVICE_CServiceModule::ServiceMainBegin",
           v4 + 1,
           (__int64)va,
           8LL,
           0LL,
           v6,
           v7);
}
