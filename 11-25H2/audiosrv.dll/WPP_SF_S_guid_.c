/*
 * XREFs of WPP_SF_S_guid_
 * Callers:
 *     _lambda_e8121956d31e1d24b8dd663b58e38340_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S_guid_(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, __int64 a5)
{
  __int64 v6; // rax
  __int64 v7; // rcx

  if ( a4 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( a4[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
           63LL,
           a4,
           v7,
           a5,
           16LL,
           0LL);
}
