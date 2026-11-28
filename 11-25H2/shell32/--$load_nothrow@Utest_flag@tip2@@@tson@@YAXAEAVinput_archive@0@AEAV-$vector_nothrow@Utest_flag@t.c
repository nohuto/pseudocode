/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1801C85BC
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x18020C178 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800285E4 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x180137B20 (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x18020C1C0 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?loadSize@input_archive@tson@@QEAAXAEA_K@Z @ 0x18020C2EC (-loadSize@input_archive@tson@@QEAAXAEA_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z @ 0x180290558 (-push_back@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1802BCE24 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 */

void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, _QWORD *a2)
{
  unsigned int v4; // edx
  unsigned __int64 i; // rbx
  struct tip2::test_flag *v6; // r8
  unsigned __int64 v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[72]; // [rsp+58h] [rbp-60h] BYREF

  v7 = 0LL;
  tson::input_archive::loadSize(this, &v7);
  tip2::vector_nothrow<tip2::test_flag>::clear(a2, v4);
  for ( i = v7; i; --i )
  {
    memset_0(v8, 0, 0x68uLL);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v10, 0, 0x40uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v8, v6);
    tson::input_archive::finishNode(this);
    tip2::vector_nothrow<tip2::test_flag>::push_back(a2, v8);
    PropVariantClear(&pvar);
  }
}
