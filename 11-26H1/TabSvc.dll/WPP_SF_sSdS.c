/*
 * XREFs of WPP_SF_sSdS
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_sSdS(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const wchar_t *a5,
        char a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r8
  __int64 v8; // rax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  bool v14; // zf

  v7 = a7;
  v8 = -1LL;
  v10 = 10LL;
  if ( a7 )
  {
    v11 = -1LL;
    do
    {
      ++v11;
    }
    while ( a7[v11] );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10LL;
  }
  v13 = a5;
  if ( !a7 )
  {
    v7 = L"NULL";
  }
  v14 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v8;
    }
    while ( a5[v8] );
    v10 = 2 * v8 + 2;
    v14 = a5 == 0LL;
  }
  if ( v14 )
  {
    v13 = L"NULL";
  }
  return EtwTraceMessage(
           a1,
           43LL,
           (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
           24LL,
           (__int64)"PENSERVICE_CPenProcess::EnsureRunning",
           38LL,
           (__int64)v13,
           v10,
           (__int64)&a6,
           4LL,
           (__int64)v7,
           v12,
           0LL);
}
