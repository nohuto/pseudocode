/*
 * XREFs of WPP_SF_Sls @ 0x1400A2338
 * Callers:
 *     NotifyLoadConfiguration @ 0x14000F3D0 (NotifyLoadConfiguration.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Sls(__int64 a1, __int64 a2, __int64 a3, const char *a4, char a5, __int64 a6)
{
  __int64 v6; // rdx
  __int64 v7; // rax

  v6 = -1LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  if ( a4 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a4[2 * v6] );
  }
  if ( !a4 )
    a4 = L"NULL";
  return EtwTraceMessage(a1, 43LL, &WPP_6a4c7a4fff02306f48a6e5b6f0ccbe8a_Traceguids, 32LL, a4);
}
