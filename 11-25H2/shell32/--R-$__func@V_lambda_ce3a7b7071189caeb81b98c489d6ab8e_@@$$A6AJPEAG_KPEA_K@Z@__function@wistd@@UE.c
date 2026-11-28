/*
 * XREFs of ??R?$__func@V_lambda_ce3a7b7071189caeb81b98c489d6ab8e_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1802B4DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1802100F8 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_ce3a7b7071189caeb81b98c489d6ab8e_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        unsigned __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rsi
  unsigned __int64 v6; // rbp
  WCHAR *v7; // rbx
  DWORD EnvironmentVariableW; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  wil::details *v11; // rcx
  __int64 v12; // r8
  const char *v13; // r9

  v4 = *a4;
  v6 = *a3;
  v7 = *a2;
  SetLastError(0);
  EnvironmentVariableW = GetEnvironmentVariableW(**(LPCWSTR **)(a1 + 8), v7, v6);
  v9 = 0;
  *v4 = EnvironmentVariableW;
  if ( EnvironmentVariableW || !GetLastError() )
  {
    if ( *v4 < v6 )
      ++*v4;
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v11, v10, v12, v13);
  }
  return v9;
}
