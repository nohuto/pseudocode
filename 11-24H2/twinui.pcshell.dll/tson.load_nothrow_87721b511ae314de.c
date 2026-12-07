/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z
 * Callers:
 *     ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z
 * Callees:
 *     ??$?RAEAK@input_archive@tson@@QEAAAEAV01@AEAK@Z
 *     ??$?RV?$nvp@AEA_N@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z
 *     ??$consume@E@read_buffer@tson@@QEAA_NAEAE@Z
 *     ??$process@V?$nvp@AEA_J@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_J@1@@Z
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$read_cotaskmem_string@Ustring_tag@tson@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?consume_expected_marker@input_archive@tson@@AEAA_NW4archive_marker@details@2@J@Z
 *     ?consume_n@read_buffer@tson@@QEAA_NPEAX_K@Z
 *     ?search@input_archive@tson@@AEAA_NXZ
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
  char *v13; // rax
  char v14; // cl
  __int16 v15; // ax
  size_t v16; // r8
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  _QWORD v22[2]; // [rsp+20h] [rbp-40h] BYREF
  const char *v23; // [rsp+30h] [rbp-30h] BYREF
  char v24; // [rsp+38h] [rbp-28h]
  struct tson::input_archive *v25; // [rsp+40h] [rbp-20h]
  const char *v26; // [rsp+48h] [rbp-18h] BYREF
  char v27; // [rsp+50h] [rbp-10h]
  void **v28; // [rsp+58h] [rbp-8h]
  void *v29; // [rsp+70h] [rbp+10h] BYREF

  v25 = a2;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v3 = (_WORD *)((char *)a2 + 16);
  v22[0] = (char *)a2 + 40;
  v22[1] = 64LL;
  v26 = "type";
  v27 = 4;
  v23 = "reason";
  v28 = (void **)((char *)a2 + 16);
  v24 = 6;
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v23);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "name";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v6, (__int64)v22);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v26);
  v7 = (unsigned __int16)*v3;
  if ( v7 > 0x11 )
  {
    v17 = v7 - 18;
    if ( !v17 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v26);
      return;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      *((_BYTE *)this + 24) = 5;
      *((_QWORD *)this + 2) = "value";
      tson::input_archive::operator()<unsigned long &>(this, (_DWORD *)a2 + 6);
      return;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<__int64 &>>((__int64)this, (__int64)&v26);
      return;
    }
    v20 = v19 - 1;
    if ( !v20 )
    {
      v27 = 5;
      v26 = "value";
      v28 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned __int64 &>>((__int64)this, (__int64)&v26);
      return;
    }
    v21 = v20 - 9;
    if ( !v21 )
    {
      v29 = 0LL;
      v26 = "value";
      v27 = 5;
      v28 = &v29;
      tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>>(
        (__int64)this,
        (__int64)&v26);
      *((_QWORD *)a2 + 3) = v29;
      v29 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      return;
    }
    if ( v21 == 1 )
    {
      v29 = 0LL;
      *((_QWORD *)this + 2) = "value";
      *((_BYTE *)this + 24) = 5;
      tson::input_archive::read_cotaskmem_string<tson::string_tag,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        this,
        &v29);
      *((_QWORD *)a2 + 3) = v29;
      v29 = 0LL;
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v29);
      return;
    }
    goto LABEL_34;
  }
  if ( v7 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker(this, 12, -2147023267);
      tson::read_buffer::consume<unsigned char>(*(_QWORD *)this, (_BYTE *)a2 + 24);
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
      v15 = 0;
LABEL_25:
      *((_WORD *)a2 + 12) = v15;
      return;
    }
    tson::input_archive::consume_expected_marker(this, 13, -2147023267);
    v16 = 2LL;
LABEL_19:
    tson::read_buffer::consume_n(*(tson::read_buffer **)this, (char *)a2 + 24, v16);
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
    if ( !tson::input_archive::search(this) )
    {
      *((_QWORD *)a2 + 3) = 0LL;
      return;
    }
    tson::input_archive::consume_expected_marker(this, 21, -2147023267);
    v16 = 8LL;
    goto LABEL_19;
  }
  v11 = v10 - 6;
  if ( !v11 )
  {
    LOBYTE(v29) = 0;
    v26 = "value";
    v27 = 5;
    v28 = &v29;
    tson::input_archive::operator()<tson::nvp<bool &>>((__int64 *)this, (__int64)&v26);
    if ( (_BYTE)v29 )
    {
      v15 = -1;
    }
    else
    {
      v15 = 0;
    }
    goto LABEL_25;
  }
  if ( v11 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      tson::input_archive::consume_expected_marker(this, 11, -2147023267);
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
