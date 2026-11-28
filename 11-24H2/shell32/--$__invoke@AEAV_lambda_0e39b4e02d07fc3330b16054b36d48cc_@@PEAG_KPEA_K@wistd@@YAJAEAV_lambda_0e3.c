/*
 * XREFs of ??$__invoke@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@wistd@@YAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180215CF8
 * Callers:
 *     ??$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@?$__invoke_void_return_wrapper@J@wistd@@SAJAEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180035DC0 (--$__call@AEAV_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@PEAG_KPEA_K@-$__invoke_void_return_wrap.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall wistd::__invoke<_lambda_0e39b4e02d07fc3330b16054b36d48cc_ &,unsigned short *,unsigned __int64,unsigned __int64 *>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rdi
  __int64 v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  _QWORD *v9; // rcx
  unsigned int PersistedRegistryLocationW; // eax
  unsigned int v12; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = *a4;
  v5 = *a3;
  v6 = 0;
  v7 = *a2;
  v8 = (_QWORD *)a1[1];
  v9 = (_QWORD *)*a1;
  v12 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v9, *v8, v7, (unsigned int)(2 * v5), &v12);
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
    *v4 = (unsigned __int64)v12 >> 1;
  else
    return (unsigned int)wil::details::in1diag3::Return_Win32(
                           retaddr,
                           (void *)0x12,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           (const char *)PersistedRegistryLocationW);
  return v6;
}
