/*
 * XREFs of ?GetUserForContext@?$consume_Windows_System_Internal_ISignInStateManager@UISignInStateManager@Internal@System@Windows@winrt@@@impl@winrt@@QEBA@_K@Z @ 0x1802509FC
 * Callers:
 *     ??R_lambda_1_@?1??GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@QEBA@AEBUISignInStateManager@3456@@Z @ 0x18024FCE4 (--R_lambda_1_@-1--GetUserForContext@UserManager@Internal@System@Windows@winrt@@SA@_K@Z@QEBA@AEBU.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18023A878 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_System_Internal_ISignInStateManager<winrt::Windows::System::Internal::ISignInStateManager>::GetUserForContext(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  unsigned int v8; // [rsp+28h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *a1;
  v10 = 0LL;
  v8 = 0;
  v5 = *v3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v5 + 160))(v3, a3, &v10);
  winrt::check_hresult((signed int *)&v11, v6, &v8);
  *a2 = v10;
  return a2;
}
