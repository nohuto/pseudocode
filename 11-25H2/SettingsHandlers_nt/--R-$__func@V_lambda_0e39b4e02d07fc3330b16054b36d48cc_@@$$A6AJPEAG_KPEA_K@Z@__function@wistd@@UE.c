/*
 * XREFs of ??R?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180279DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18008E254 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v5 = *a3;
  v6 = 0;
  v7 = *a2;
  v8 = *(_QWORD **)(a1 + 16);
  v9 = *(_QWORD **)(a1 + 8);
  v13 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v9, *v8, v7, (unsigned int)(2 * v5), &v13);
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
    *v4 = (unsigned __int64)v13 >> 1;
  else
    return (unsigned int)wil::details::in1diag3::Return_Win32(
                           retaddr,
                           18LL,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           (const char *)PersistedRegistryLocationW);
  return v6;
}
