/*
 * XREFs of WPP_SF_SSS
 * Callers:
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSS(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  const wchar_t *v5; // r8
  __int64 v6; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx

  v5 = a5;
  v6 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( *(&pszStart + v8) );
  v9 = 2 * v8 + 2;
  if ( a5 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( a5[v10] );
    v11 = 2 * v10 + 2;
  }
  else
  {
    v11 = 10LL;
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
    v12 = 2 * v6 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  if ( !a4 )
  {
    a4 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_b28ef2afae7d36d1830ae90a39d67b17_Traceguids,
           10LL,
           (__int64)a4,
           v12,
           (__int64)v5,
           v11,
           &pszStart,
           v9,
           0LL);
}
