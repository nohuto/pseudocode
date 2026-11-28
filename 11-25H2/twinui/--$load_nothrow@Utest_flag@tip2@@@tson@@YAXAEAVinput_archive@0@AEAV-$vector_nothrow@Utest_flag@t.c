/*
 * XREFs of ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x18013538C
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@2@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x1801358CC (--$process@V-$nvp@AEAV-$vector_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAD.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??$?RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z @ 0x18013356C (--$-RAEAUsize_tag@tson@@@input_archive@tson@@QEAAAEAV01@AEAUsize_tag@1@@Z.c)
 *     ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ @ 0x180142D94 (-clear@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ.c)
 *     ?finishNode@input_archive@tson@@QEAAXXZ @ 0x180143B90 (-finishNode@input_archive@tson@@QEAAXXZ.c)
 *     ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x180143ED0 (-load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z.c)
 *     ?push_back@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z @ 0x1801444CC (-push_back@-$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N$$QEAUtest_flag@2@@Z.c)
 *     ?startNode@input_archive@tson@@QEAAXXZ @ 0x1801455B4 (-startNode@input_archive@tson@@QEAAXXZ.c)
 */

HRESULT __fastcall tson::load_nothrow<tip2::test_flag>(tson *this, __int64 a2)
{
  HRESULT result; // eax
  __int64 i; // rbx
  struct tip2::test_flag *v6; // r8
  __int64 v7; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v8[16]; // [rsp+30h] [rbp-88h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v10[72]; // [rsp+58h] [rbp-60h] BYREF

  v7 = 0LL;
  tson::input_archive::operator()<tson::size_tag &>((__int64)this, &v7);
  result = tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  for ( i = v7; i; --i )
  {
    memset_0(v8, 0, 0x68uLL);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v10, 0, 0x40uLL);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (struct tson::input_archive *)v8, v6);
    tson::input_archive::finishNode(this);
    tip2::vector_nothrow<tip2::test_flag>::push_back(a2, v8);
    result = PropVariantClear(&pvar);
  }
  return result;
}
