/*
 * XREFs of ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18028F648
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800835C4 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1802BBC18 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip2::test_flag *__fastcall tip2::test_flag::`scalar deleting destructor'(tip2::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
