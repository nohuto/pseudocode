/*
 * XREFs of ?loadSize@input_archive@tson@@QEAAXAEA_K@Z @ 0x18020C2EC
 * Callers:
 *     ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z @ 0x1801BD9E0 (--$load_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemF.c)
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1801C85BC (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x18020C210 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 *     ??$process@V?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V?$nvp@AEAY0CH@G@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@1@$$QEAV?$nvp@AEAY0CH@G@1@@Z @ 0x1803E8340 (--$process@V-$nvp@AEAW4ModernPropertySheetManagerType@PropertySheetLaunchTip@@@tson@@V-$nvp@AEAY.c)
 * Callees:
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 */

void __fastcall tson::input_archive::loadSize(tson::input_archive *this, unsigned __int64 *a2)
{
  __int64 v3; // rax
  __int64 v4; // rax
  tson::read_buffer *v5; // rcx
  unsigned __int16 v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  if ( !*((_BYTE *)this + 25) )
  {
    v3 = *((_QWORD *)this + 17);
    if ( v3 )
    {
      v4 = 4 * v3;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v4 = 4LL;
    }
    if ( *(_DWORD *)((char *)this + v4 + 32) != 1 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
    v5 = *(tson::read_buffer **)this;
    v6 = 0;
    tson::read_buffer::consume_n(v5, &v6, 2uLL);
    *a2 = v6;
  }
}
