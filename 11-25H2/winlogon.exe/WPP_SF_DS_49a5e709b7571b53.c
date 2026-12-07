/*
 * XREFs of WPP_SF_DS
 * Callers:
 *     ?ExecuteSetup@@YAKPEAX@Z
 *     ?LogLocalRpcCaller@@YAJXZ
 *     QuerySetupDWORDValue
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_DS(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5)
{
  const char *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+78h] [rbp+20h] BYREF

  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( *(_WORD *)&a5[2 * v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !a5 )
  {
    v5 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, (__int64)&v9, 4LL, (__int64)v5, v7, 0LL);
}
