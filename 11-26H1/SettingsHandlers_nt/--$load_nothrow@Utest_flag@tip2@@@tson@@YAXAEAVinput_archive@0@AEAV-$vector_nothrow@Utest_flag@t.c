/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1800BF1A4
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1800BF69C (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x18008DAE0 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x18008E674 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18008FB5C (-startNode@input_archive@tson@@QEAAXXZ.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1800BEB28 (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x1800C04A4 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1800C1B9C (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x1800C2294 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 */

void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, _QWORD *a2)
{
  __int64 v4; // rbx
  struct tip2::test_flag *v5; // r8
  unsigned __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v9[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v11[72]; // [rsp+58h] [rbp-60h] BYREF

  v8 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v8);
  tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  v4 = v8;
  while ( v4 )
  {
    --v4;
    memset_0(v9, 0, 0x68uLL);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v11, 0, 0x40uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v9, v5);
    tson::input_archive::finishNode(this);
    v6 = a2[1];
    if ( a2[2] < v6
      || (!v6 ? (v7 = 10LL) : (v7 = 2 * v6), (unsigned __int8)tip2::vector_nothrow<tip2::test_flag>::reserve(a2, v7)) )
    {
      tip2::test_flag::test_flag(*a2 + 104LL * a2[2]++, v9);
    }
    PropVariantClear(&pvar);
  }
}
