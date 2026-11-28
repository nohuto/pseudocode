/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1805C1BDC
 * Callers:
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z @ 0x1801AB514 (-GetDisplayName@CMountPoint@@QEAAJPEAGK@Z.c)
 *     _lambda_10f0cae87a22e01d48bbe6f5a40e670b_::operator() @ 0x1805ECC18 (_lambda_10f0cae87a22e01d48bbe6f5a40e670b_--operator().c)
 *     _lambda_2777adb436d656e76c35ebd3d17092e2_::operator() @ 0x1805ED710 (_lambda_2777adb436d656e76c35ebd3d17092e2_--operator().c)
 *     _lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_::operator() @ 0x1805ED924 (_lambda_ba8c8cd0a6af9aa03a2835ac0c36c8a8_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z @ 0x180249B14 (--$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@-$NativeString@V-$CoTaskMemPol.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        LPVOID *a1,
        const void *a2,
        ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_255728157cf8e92998065ff06efe801f_>(
           a1,
           a2,
           va);
}
