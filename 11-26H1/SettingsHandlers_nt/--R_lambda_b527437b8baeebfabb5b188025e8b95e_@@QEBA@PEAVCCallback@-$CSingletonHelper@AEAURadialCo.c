/*
 * XREFs of ??R_lambda_b527437b8baeebfabb5b188025e8b95e_@@QEBA@PEAVCCallback@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x1800FDBD4
 * Callers:
 *     ??$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@Z @ 0x1800FD9A0 (--$_Notify@V_lambda_6c47939fd21a05362f79a3fecf8b1463_@@@-$CSingletonHelper@AEAUSInputMethodNotif.c)
 *     ??$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@?$CSingletonHelper@AEAURadialControllerNotificationItem@RadialControllerSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_b527437b8baeebfabb5b188025e8b95e_@@@Z @ 0x1801A97DC (--$_Notify@V_lambda_b527437b8baeebfabb5b188025e8b95e_@@@-$CSingletonHelper@AEAURadialControllerN.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall _lambda_b527437b8baeebfabb5b188025e8b95e_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rax
  int result; // eax

  v4 = (const WCHAR *)(**(__int64 (__fastcall ***)(__int64))a2)(a2);
  result = CompareStringOrdinal(*(LPCWCH *)a1, -1, v4, -1, 0);
  if ( result == 2 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a2 + 8LL))(a2, *(_QWORD *)(a1 + 8));
  return result;
}
