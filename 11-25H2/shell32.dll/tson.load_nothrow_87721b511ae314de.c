/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callees:
 *     ??$?RAEAG@input_archive@tson@@QEAAAEAV01@AEAG@Z
 *     ??$?RV?$nvp@AEA_J@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAK@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
 *     __security_check_cookie
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct tip2::test_flag *a3)
{
  unsigned __int8 v5; // dl
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // r8
  char *v13; // rax
  char v14; // cl
  __int16 v15; // ax
  __int64 v16; // rdx
  size_t v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  const char *v25; // [rsp+20h] [rbp-40h] BYREF
  char v26; // [rsp+28h] [rbp-38h]
  void **v27; // [rsp+30h] [rbp-30h]
  _QWORD v28[2]; // [rsp+38h] [rbp-28h] BYREF
  char v29; // [rsp+48h] [rbp-18h] BYREF
  void *v30; // [rsp+50h] [rbp-10h] BYREF

  v28[1] = 64LL;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v28[0] = (char *)a2 + 40;
  *((_BYTE *)this + 24) = 6;
  *((_QWORD *)this + 2) = "reason";
  tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, a2);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v5, (__int64)v28);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "type";
  tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, (_WORD *)a2 + 8);
  v6 = *((unsigned __int16 *)a2 + 8);
  if ( v6 > 0x11 )
  {
    v20 = v6 - 18;
    if ( !v20 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      tson::input_archive::operator()<unsigned short &>((fc_tson::read_buffer **)this, (_WORD *)a2 + 12);
      return;
    }
    v21 = v20 - 1;
    if ( !v21 )
    {
      v26 = 5;
      v25 = "value";
      v27 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v25);
      return;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v26 = 5;
      v25 = "value";
      v27 = (void **)((char *)a2 + 24);
      tson::input_archive::operator()<tson::nvp<__int64 &>>((__int64)this, (__int64)&v25);
      return;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 9;
      if ( !v24 )
      {
        v30 = 0LL;
        v25 = "value";
        v26 = 5;
        v27 = &v30;
        tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
          (__int64)this,
          (__int64)&v25);
        *((_QWORD *)a2 + 3) = v30;
        v30 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
        return;
      }
      if ( v24 == 1 )
      {
        v30 = 0LL;
        *((_QWORD *)this + 2) = "value";
        *((_BYTE *)this + 24) = 5;
        tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          this,
          &v30);
        *((_QWORD *)a2 + 3) = v30;
        v30 = 0LL;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v30);
        return;
      }
      goto LABEL_34;
    }
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v16) = 20;
      goto LABEL_19;
    }
LABEL_40:
    *((_QWORD *)a2 + 3) = 0LL;
    return;
  }
  if ( v6 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v19) = 12;
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v19, 2147944029LL);
      fc_tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
      return;
    }
    goto LABEL_13;
  }
  if ( !*((_WORD *)a2 + 8) )
  {
    return;
  }
  v7 = v6 - 2;
  if ( !v7 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      v15 = 0;
LABEL_25:
      *((_WORD *)a2 + 12) = v15;
      return;
    }
    LOBYTE(v18) = 13;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v18, 2147944029LL);
    v17 = 2LL;
LABEL_20:
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v17);
    return;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v26 = 5;
    v25 = "value";
    v27 = (void **)((char *)a2 + 24);
    tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v25);
    return;
  }
  v9 = v8 - 2;
  if ( !v9 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v16) = 21;
LABEL_19:
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v16, 2147944029LL);
      v17 = 8LL;
      goto LABEL_20;
    }
    goto LABEL_40;
  }
  v10 = v9 - 6;
  if ( !v10 )
  {
    v29 = 0;
    v25 = "value";
    v26 = 5;
    v27 = (void **)&v29;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v25);
    if ( v29 )
    {
      v15 = -1;
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_25;
  }
  if ( v10 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v11) = 11;
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v11, 2147944029LL);
      v12 = *(_QWORD *)this;
      v13 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v13 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_BYTE *)(v12 + 24) = 1;
      }
      else
      {
        v14 = *v13;
        *(_QWORD *)(v12 + 8) = v13 + 1;
        *((_BYTE *)a2 + 24) = v14;
      }
      return;
    }
LABEL_13:
    *((_BYTE *)a2 + 24) = 0;
    return;
  }
LABEL_34:
  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147024119;
  }
}
