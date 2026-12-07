/*
 * XREFs of ??$__invoke@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@wistd@@YAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 * Callers:
 *     ??$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@?$__invoke_void_return_wrapper@J@wistd@@SAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     __security_check_cookie
 */

__int64 __fastcall wistd::__invoke<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rdi
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // r8
  __int64 *v8; // rdx
  __int64 *v9; // rcx
  unsigned int PersistedRegistryLocationW; // eax
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *a4;
  v5 = *a3;
  v6 = 0;
  v7 = *a2;
  v8 = a1[1];
  v9 = *a1;
  v12 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v9, *v8, v7, (unsigned int)(2 * v5), (__int64)&v12);
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
  {
    *v4 = (unsigned __int64)v12 >> 1;
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_Win32(
                           retaddr,
                           18LL,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           (const char *)PersistedRegistryLocationW);
  }
  return v6;
}
