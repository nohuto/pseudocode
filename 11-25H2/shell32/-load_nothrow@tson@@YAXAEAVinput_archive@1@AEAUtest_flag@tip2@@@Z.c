/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z @ 0x1802BCE24
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z @ 0x1801C85BC (--$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@Utest_flag@t.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x180137CE4 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z @ 0x180137D48 (-consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z.c)
 *     ?search@input_archive@tson@@AEAA_NXZ @ 0x180137DF8 (-search@input_archive@tson@@AEAA_NXZ.c)
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z @ 0x18020BF80 (-consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z @ 0x180264298 (--$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z.c)
 *     ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z @ 0x1802B2838 (--$-RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z.c)
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z @ 0x1802B2914 (--$-RV-$nvp@AEAV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFr.c)
 *     ??$?RV?$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z @ 0x1802B2948 (--$-RV-$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_J@1@@Z.c)
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z @ 0x1802B29B0 (--$-RV-$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x1802B30A0 (--$process@V-$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1802B34B0 (--$read_cotaskmem_string@Ustring_tag@tson@@V-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z @ 0x1802B3554 (--$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@de.c)
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int8 v5; // dl
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // r8
  char *v12; // rax
  char v13; // cl
  __int16 v14; // ax
  size_t v15; // r8
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  const char *v21; // [rsp+20h] [rbp-40h] BYREF
  char v22; // [rsp+28h] [rbp-38h]
  void **v23; // [rsp+30h] [rbp-30h]
  _QWORD v24[2]; // [rsp+38h] [rbp-28h] BYREF
  char v25; // [rsp+48h] [rbp-18h] BYREF
  void *v26; // [rsp+50h] [rbp-10h] BYREF

  v24[1] = 64LL;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v24[0] = (char *)a2 + 40;
  *((_BYTE *)this + 24) = 6;
  *((_QWORD *)this + 2) = "reason";
  tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, a2);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v5, (__int64)v24);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "type";
  tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, (_WORD *)a2 + 8);
  v6 = *((unsigned __int16 *)a2 + 8);
  if ( v6 > 0x11 )
  {
    v16 = v6 - 18;
    if ( !v16 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, (_WORD *)a2 + 12);
      return;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      v22 = 5;
      v21 = "value";
      v23 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v21);
      return;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      v22 = 5;
      v21 = "value";
      v23 = (void **)((char *)a2 + 24);
      tson::input_archive::operator()<tson::nvp<__int64 &>>((__int64)this, (__int64)&v21);
      return;
    }
    v19 = v18 - 1;
    if ( v19 )
    {
      v20 = v19 - 9;
      if ( !v20 )
      {
        v26 = 0LL;
        v21 = "value";
        v22 = 5;
        v23 = &v26;
        tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
          (__int64)this,
          (__int64)&v21);
        *((_QWORD *)a2 + 3) = v26;
        v26 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
        return;
      }
      if ( v20 == 1 )
      {
        v26 = 0LL;
        *((_QWORD *)this + 2) = "value";
        *((_BYTE *)this + 24) = 5;
        tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          this,
          &v26);
        *((_QWORD *)a2 + 3) = v26;
        v26 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v26);
        return;
      }
      goto LABEL_33;
    }
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
      goto LABEL_18;
    goto LABEL_38;
  }
  if ( v6 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      fc_tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
      return;
    }
    goto LABEL_13;
  }
  if ( !*((_WORD *)a2 + 8) )
    return;
  v7 = v6 - 2;
  if ( !v7 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      v14 = 0;
LABEL_24:
      *((_WORD *)a2 + 12) = v14;
      return;
    }
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
    v15 = 2LL;
LABEL_19:
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v15);
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v22 = 5;
    v21 = "value";
    v23 = (void **)((char *)a2 + 24);
    tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v21);
    return;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
LABEL_18:
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      v15 = 8LL;
      goto LABEL_19;
    }
LABEL_38:
    *((_QWORD *)a2 + 3) = 0LL;
    return;
  }
  v10 = v9 - 6;
  if ( !v10 )
  {
    v25 = 0;
    v21 = "value";
    v22 = 5;
    v23 = (void **)&v25;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v21);
    if ( v25 )
      v14 = -1;
    else
      v14 = 0;
    goto LABEL_24;
  }
  if ( v10 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this);
      v11 = *(_QWORD *)this;
      v12 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v12 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_BYTE *)(v11 + 24) = 1;
      }
      else
      {
        v13 = *v12;
        *(_QWORD *)(v11 + 8) = v12 + 1;
        *((_BYTE *)a2 + 24) = v13;
      }
      return;
    }
LABEL_13:
    *((_BYTE *)a2 + 24) = 0;
    return;
  }
LABEL_33:
  if ( *((int *)this + 2) >= 0 )
    *((_DWORD *)this + 2) = -2147024119;
}
