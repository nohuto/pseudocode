/*
 * XREFs of ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18028BA7C
 * Callers:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800285E4 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18029062C (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 * Callees:
 *     <none>
 */

tip2::test_flag *__fastcall tip2::test_flag::`scalar deleting destructor'(tip2::test_flag *this)
{
  PropVariantClear((PROPVARIANT *)((char *)this + 16));
  return this;
}
