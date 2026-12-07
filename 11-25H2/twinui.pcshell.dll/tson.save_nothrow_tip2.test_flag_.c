/*
 * XREFs of ??$save_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callers:
 *     ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z
 * Callees:
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

void __fastcall tson::save_nothrow<tip2::test_flag>(tson *this, __int64 a2)
{
  unsigned __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rax
  struct tson::output_archive *v6; // rdi
  __int64 v7; // rsi
  struct tip2::test_flag *v8; // r8

  v3 = *(_QWORD *)(a2 + 16);
  v4 = *((_QWORD *)this + 16);
  if ( v4 )
  {
    v5 = 4 * v4;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v5 = 4LL;
  }
  *(_DWORD *)((char *)this + v5 + 24) = 2;
  if ( v3 > 0xFFFF && *((int *)this + 34) >= 0 )
  {
    *((_DWORD *)this + 34) = -2147483637;
  }
  *((_WORD *)this + 5) = v3;
  v6 = *(struct tson::output_archive **)a2;
  v7 = *(_QWORD *)a2 + 104LL * *(_QWORD *)(a2 + 16);
  while ( v6 != (struct tson::output_archive *)v7 )
  {
    tson::output_archive::startNode(this);
    tson::save_nothrow(this, v6, v8);
    tson::output_archive::finishNode(this);
    v6 = (struct tson::output_archive *)((char *)v6 + 104);
  }
}
