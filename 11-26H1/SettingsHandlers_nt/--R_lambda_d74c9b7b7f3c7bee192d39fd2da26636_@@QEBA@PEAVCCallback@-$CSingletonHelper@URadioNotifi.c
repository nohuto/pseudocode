/*
 * XREFs of ??R_lambda_d74c9b7b7f3c7bee192d39fd2da26636_@@QEBA@PEAVCCallback@?$CSingletonHelper@URadioNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x1801C8730
 * Callers:
 *     ??$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@?$CSingletonHelper@UWINDOWPROC_PARAMS@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@Z @ 0x1801C7F3C (--$_Notify@V_lambda_755a1c8832f5d1b85abfde5897cbfa1a_@@@-$CSingletonHelper@UWINDOWPROC_PARAMS@Da.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_d74c9b7b7f3c7bee192d39fd2da26636_::operator()(_OWORD **a1, __int64 *a2)
{
  __int128 v2; // xmm1
  __int64 v3; // rax
  _OWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (*a1)[1];
  v3 = *a2;
  v5[0] = **a1;
  v5[1] = v2;
  return (*(__int64 (__fastcall **)(__int64 *, _OWORD *))(v3 + 8))(a2, v5);
}
