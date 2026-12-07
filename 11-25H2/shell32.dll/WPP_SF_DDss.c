/*
 * XREFs of WPP_SF_DDss
 * Callers:
 *     ?_RotateAndReuseRealizedTilesByConflictRange@IndividualConflictsDialogHWNDElement@@AEAAJKK@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_DDss(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, const char *a6, const char *a7)
{
  const char *v7; // rdx
  __int64 v8; // rax
  const char *v9; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v15; // [rsp+70h] [rbp-18h] BYREF

  v7 = a7;
  v8 = -1LL;
  v9 = a6;
  v15 = a4;
  if ( a7 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a7[v11] );
    v12 = v11 + 1;
  }
  else
  {
    v12 = 5LL;
  }
  if ( !a7 )
  {
    v7 = "NULL";
  }
  if ( a6 )
  {
    do
    {
      ++v8;
    }
    while ( a6[v8] );
    v13 = v8 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  if ( !a6 )
  {
    v9 = "NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_3a46b690b2d73732f606622f5ecedf11_Traceguids,
           54LL,
           (__int64)&v15,
           4LL,
           (__int64)&a5,
           4LL,
           v9,
           v13,
           v7,
           v12,
           0LL);
}
