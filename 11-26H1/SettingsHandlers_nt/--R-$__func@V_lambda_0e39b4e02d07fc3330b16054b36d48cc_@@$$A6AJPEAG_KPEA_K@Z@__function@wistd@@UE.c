/*
 * XREFs of ??R?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x180223BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800431E0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3,
        unsigned __int64 **a4)
{
  unsigned __int64 *v4; // rdi
  _QWORD *v6; // rdx
  unsigned int v7; // ebx
  _QWORD *v8; // rcx
  __int64 v9; // r9
  unsigned int PersistedRegistryLocationW; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v6 = *(_QWORD **)(a1 + 16);
  v7 = 0;
  v8 = *(_QWORD **)(a1 + 8);
  v9 = (unsigned int)(2 * *a3);
  v13 = 0;
  PersistedRegistryLocationW = GetPersistedRegistryLocationW(*v8, *v6, *a2, v9, &v13);
  if ( !PersistedRegistryLocationW || PersistedRegistryLocationW == 234 )
    *v4 = (unsigned __int64)v13 >> 1;
  else
    return (unsigned int)wil::details::in1diag3::Return_Win32(
                           retaddr,
                           18LL,
                           (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
                           (const char *)PersistedRegistryLocationW);
  return v7;
}
