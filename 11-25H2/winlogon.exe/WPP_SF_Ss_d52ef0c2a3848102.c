/*
 * XREFs of WPP_SF_Ss
 * Callers:
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     NotifyLoadConfiguration
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_Ss(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, const char *a5)
{
  const char *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r10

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
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a5 )
  {
    v5 = "NULL";
  }
  if ( a4 )
  {
    do
    {
      ++v6;
    }
    while ( *(_WORD *)&a4[2 * v6] );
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
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)a4, v9, (__int64)v5, v8, 0LL);
}
