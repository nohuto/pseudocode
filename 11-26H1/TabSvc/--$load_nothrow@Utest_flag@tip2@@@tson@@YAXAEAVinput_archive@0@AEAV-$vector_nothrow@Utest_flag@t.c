/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x180018FC0
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180019710 (--$process@V-$nvp@AEAV-$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@input_archive@tson@@AEAAX.c)
 * Callees:
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x1800143E8 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x1800175CC (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x18001AF34 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x18002CA2C (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x18002CBE4 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18002D5B0 (-reserve@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x18002F114 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

void __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, _QWORD *a2)
{
  unsigned int v4; // edx
  __int64 v5; // rbx
  struct tip2::test_flag *v6; // r8
  unsigned __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v12[72]; // [rsp+58h] [rbp-60h] BYREF

  v9 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v9);
  tip2::vector_nothrow<tip2::test_flag>::clear(a2, v4);
  v5 = v9;
  while ( v5 )
  {
    --v5;
    memset_0(v10, 0, 0x68uLL);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v12, 0, 0x40uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v10, v6);
    tson::input_archive::finishNode(this);
    v7 = a2[1];
    if ( a2[2] < v7
      || (!v7 ? (v8 = 10LL) : (v8 = 2 * v7), (unsigned __int8)tip2::vector_nothrow<tip2::test_flag>::reserve(a2, v8)) )
    {
      tip2::test_flag::test_flag(*a2 + 104LL * a2[2]++, v10);
    }
    PropVariantClear(&pvar);
  }
}
