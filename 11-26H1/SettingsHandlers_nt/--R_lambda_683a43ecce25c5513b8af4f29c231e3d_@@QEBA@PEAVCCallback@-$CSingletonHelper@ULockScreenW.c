/*
 * XREFs of ??R_lambda_683a43ecce25c5513b8af4f29c231e3d_@@QEBA@PEAVCCallback@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x180157180
 * Callers:
 *     ??$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@?$CSingletonHelper@ULockScreenWidgetsNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@Z @ 0x18014CABC (--$_Notify@V_lambda_683a43ecce25c5513b8af4f29c231e3d_@@@-$CSingletonHelper@ULockScreenWidgetsNot.c)
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x180119E98 (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_683a43ecce25c5513b8af4f29c231e3d_::operator()(int **a1, __int64 a2)
{
  __int64 (__fastcall *v3)(__int64, int *); // rbx
  winrt::impl **v4; // rdx
  int v6; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v7[16]; // [rsp+28h] [rbp-10h] BYREF

  v3 = *(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL);
  v4 = (winrt::impl **)(*a1 + 2);
  v6 = **a1;
  winrt::hstring::hstring((winrt::hstring *)v7, v4);
  return v3(a2, &v6);
}
