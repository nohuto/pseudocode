/*
 * XREFs of WPP_SF_DSS
 * Callers:
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z
 *     ?RequestConflictData@CConflictInterrupt@@UEAAJKPEAUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAPEAUIShellItem@@1@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall WPP_SF_DSS(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        const wchar_t *a5,
        const wchar_t *a6)
{
  const wchar_t *v6; // r10
  __int64 v7; // rax
  const wchar_t *v9; // r8
  unsigned int v10; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  bool v15; // zf
  int v17; // [rsp+60h] [rbp-28h] BYREF

  v6 = a6;
  v7 = -1LL;
  v17 = a4;
  v9 = a5;
  v10 = a2;
  v12 = 10LL;
  if ( a6 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( a6[v13] );
    v14 = 2 * v13 + 2;
  }
  else
  {
    v14 = 10LL;
  }
  if ( !a6 )
  {
    v6 = L"NULL";
  }
  v15 = a5 == 0LL;
  if ( a5 )
  {
    do
    {
      ++v7;
    }
    while ( a5[v7] );
    v12 = 2 * v7 + 2;
    v15 = a5 == 0LL;
  }
  if ( v15 )
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, v10, (__int64)&v17, 4LL, (__int64)v9, v12, v6, v14, 0LL);
}
