/*
 * XREFs of WPP_SF_dds
 * Callers:
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WPP_SF_dds(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, const char *a6)
{
  const char *v6; // r9
  __int64 v7; // r8
  __int64 v8; // r8
  int v10; // [rsp+88h] [rbp+20h] BYREF

  v10 = a4;
  v6 = a6;
  if ( a6 )
  {
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a6[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a6 )
  {
    v6 = "NULL";
  }
  return pfnWppTraceMessage(
           a1,
           43LL,
           &WPP_78d686be89f237c362722c1eb7ea7a88_Traceguids,
           a2,
           &v10,
           4LL,
           &a5,
           4LL,
           v6,
           v8,
           0LL);
}
