/*
 * XREFs of ??R_lambda_61dcdb0095bc5050071d8fcf45985aff_@@QEBA@PEAVCCallback@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@@Z @ 0x18013AC3C
 * Callers:
 *     ??$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@?$CSingletonHelper@UAddVoicesNotificationData@Speech@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@Z @ 0x180137830 (--$_Notify@V_lambda_61dcdb0095bc5050071d8fcf45985aff_@@@-$CSingletonHelper@UAddVoicesNotificatio.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800383C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _lambda_61dcdb0095bc5050071d8fcf45985aff_::operator()(int **a1, __int64 *a2)
{
  int *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 (__fastcall *v6)(__int64 *, int *); // rdi
  int v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-40h] BYREF
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]
  char v12; // [rsp+50h] [rbp-18h]

  v2 = *a1;
  v4 = *a2;
  v5 = (__int64)(*a1 + 2);
  v6 = *(__int64 (__fastcall **)(__int64 *, int *))(v4 + 8);
  v8 = **a1;
  std::wstring::wstring((__int64)v9, v5);
  v10 = v2[10];
  v11 = v2[11];
  v12 = *((_BYTE *)v2 + 48);
  return v6(a2, &v8);
}
