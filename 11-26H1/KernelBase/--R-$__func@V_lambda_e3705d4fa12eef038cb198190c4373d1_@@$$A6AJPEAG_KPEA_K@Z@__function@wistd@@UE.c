/*
 * XREFs of ??R?$__func@V_lambda_e3705d4fa12eef038cb198190c4373d1_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18015CE40
 * Callers:
 *     <none>
 * Callees:
 *     ExpandEnvironmentStringsW @ 0x1800CB500 (ExpandEnvironmentStringsW.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_e3705d4fa12eef038cb198190c4373d1_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        LPWSTR *a2,
        DWORD *a3,
        _QWORD **a4)
{
  _QWORD *v4; // rbx
  DWORD v5; // eax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a4;
  v5 = ExpandEnvironmentStringsW(**(LPCWSTR **)(a1 + 8), *a2, *a3);
  *v4 = v5;
  if ( v5 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x18E,
             (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
             v6);
}
