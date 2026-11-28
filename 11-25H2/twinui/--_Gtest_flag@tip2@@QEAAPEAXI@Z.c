/*
 * XREFs of ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x180137154
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x180142D94 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1801446A4 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip2::test_flag *__fastcall tip2::test_flag::`scalar deleting destructor'(tip2::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
