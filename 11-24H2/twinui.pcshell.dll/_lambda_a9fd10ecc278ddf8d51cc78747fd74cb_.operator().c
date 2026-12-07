/*
 * XREFs of ??R_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@QEBA@AEBUIMessageReceiverStatics2@Shell@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ??$call@AEAV_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@@?$factory_cache_entry@UMessageReceiver@Shell@UI@WindowsUdk@winrt@@UIMessageReceiverStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_a9fd10ecc278ddf8d51cc78747fd74cb_@@@Z
 *     ?Initialize@SwitcherCommandingBridge@@QEAAXPEAUIApplicationViewCollection@@PEAUIImmersiveAppCrusher@@PEAUISnapServiceProvider@@@Z
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall _lambda_a9fd10ecc278ddf8d51cc78747fd74cb_::operator()(__int64 **a1, _QWORD *a2, __int64 **a3)
{
  __int64 *v3; // r10
  __int64 *v4; // r8
  __int64 *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  signed int v10; // eax
  unsigned int v12; // [rsp+38h] [rbp-20h] BYREF
  __int128 v13; // [rsp+40h] [rbp-18h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v15; // [rsp+68h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *a3;
  v4 = a1[1];
  v14 = 0LL;
  v6 = *a1;
  v12 = 0;
  v7 = *v3;
  v8 = *v4;
  v9 = *v6;
  v13 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *))(v7 + 48))(v3, v9, v8, &v14);
  winrt::check_hresult((signed int *)&v15, v10, &v12);
  *a2 = v14;
  return a2;
}
