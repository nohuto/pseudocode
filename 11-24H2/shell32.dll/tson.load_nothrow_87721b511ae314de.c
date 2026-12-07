/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$consume@E@read_buffer@fc_tson@@QEAA_NAEAE@Z
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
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
  _WORD *v3; // rbx
  unsigned __int8 v6; // dl
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  __int64 v12; // rdx
  __int64 v13; // r8
  char *v14; // rax
  char v15; // cl
  __int16 v16; // ax
  __int64 v17; // rdx
  size_t v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rdx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // ecx
  const char *v26; // [rsp+20h] [rbp-60h] BYREF
  char v27; // [rsp+28h] [rbp-58h]
  void **v28; // [rsp+30h] [rbp-50h]
  const char *v29; // [rsp+38h] [rbp-48h] BYREF
  char v30; // [rsp+40h] [rbp-40h]
  struct tson::input_archive *v31; // [rsp+48h] [rbp-38h]
  _QWORD v32[2]; // [rsp+50h] [rbp-30h] BYREF
  char v33; // [rsp+60h] [rbp-20h] BYREF
  void *v34; // [rsp+68h] [rbp-18h] BYREF

  v31 = a2;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v3 = (_WORD *)((char *)a2 + 16);
  v32[0] = (char *)a2 + 40;
  v32[1] = 64LL;
  v26 = "type";
  v27 = 4;
  v29 = "reason";
  v28 = (void **)((char *)a2 + 16);
  v30 = 6;
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v29);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v6, (__int64)v32);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v26);
  v7 = (unsigned __int16)*v3;
  if ( v7 > 0x11 )
  {
    v21 = v7 - 18;
    if ( !v21 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v26);
      return;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned long &>>((__int64)this, (__int64)&v26);
      return;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 1;
      if ( v24 )
      {
        v25 = v24 - 9;
        if ( !v25 )
        {
          v34 = 0LL;
          v26 = "value";
          v27 = 5;
          v28 = &v34;
          tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
            (__int64)this,
            (__int64)&v26);
          *((_QWORD *)a2 + 3) = v34;
          v34 = 0LL;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
          return;
        }
        if ( v25 == 1 )
        {
          v34 = 0LL;
          *((_QWORD *)this + 2) = "value";
          *((_BYTE *)this + 24) = 5;
          tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            this,
            &v34);
          *((_QWORD *)a2 + 3) = v34;
          v34 = 0LL;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v34);
          return;
        }
        goto LABEL_34;
      }
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v17) = 20;
        goto LABEL_19;
      }
    }
    else
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      if ( tson::input_archive::search(this) )
      {
        LOBYTE(v17) = 19;
        goto LABEL_19;
      }
    }
LABEL_42:
    *((_QWORD *)a2 + 3) = 0LL;
    return;
  }
  if ( v7 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v20) = 12;
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v20, 2147944029LL);
      fc_tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
      return;
    }
    goto LABEL_13;
  }
  if ( !*v3 )
  {
    return;
  }
  v8 = v7 - 2;
  if ( !v8 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      v16 = 0;
LABEL_25:
      *((_WORD *)a2 + 12) = v16;
      return;
    }
    LOBYTE(v19) = 13;
    tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v19, 2147944029LL);
    v18 = 2LL;
LABEL_20:
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v18);
    return;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    v27 = 5;
    v26 = "value";
    v28 = (void **)((char *)a2 + 24);
    tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v26);
    return;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v17) = 21;
LABEL_19:
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v17, 2147944029LL);
      v18 = 8LL;
      goto LABEL_20;
    }
    goto LABEL_42;
  }
  v11 = v10 - 6;
  if ( !v11 )
  {
    v33 = 0;
    v26 = "value";
    v27 = 5;
    v28 = (void **)&v33;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v26);
    if ( v33 )
    {
      v16 = -1;
    }
    else
    {
      v16 = 0;
    }
    goto LABEL_25;
  }
  if ( v11 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      LOBYTE(v12) = 11;
      tson::input_archive::consume_expected_marker((fc_tson::read_buffer **)this, v12, 2147944029LL);
      v13 = *(_QWORD *)this;
      v14 = *(char **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v14 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_BYTE *)(v13 + 24) = 1;
      }
      else
      {
        v15 = *v14;
        *(_QWORD *)(v13 + 8) = v14 + 1;
        *((_BYTE *)a2 + 24) = v15;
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
