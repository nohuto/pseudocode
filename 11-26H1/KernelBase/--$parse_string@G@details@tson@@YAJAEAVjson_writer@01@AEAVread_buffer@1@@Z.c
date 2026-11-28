/*
 * XREFs of ??$parse_string@G@details@tson@@YAJAEAVjson_writer@01@AEAVread_buffer@1@@Z @ 0x18004023C
 * Callers:
 *     ?parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z @ 0x180040B20 (-parse@details@tson@@YAJAEAVjson_writer@12@AEAVread_buffer@2@AEAW4archive_marker@12@@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x180028BF0 (WideCharToMultiByte.c)
 *     CoTaskMemFree @ 0x18003F29C (CoTaskMemFree.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003F60C (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??$make_unique_ansistring_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@0@PEBD_K@Z @ 0x18003F6B0 (--$make_unique_ansistring_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXP.c)
 *     ?String@?$PrettyWriter@Vjson_write_buffer@tson@@U?$UTF8@D@rapidjson@@U34@Vjson_allocator@details@2@$0A@@rapidjson@@QEAA_NPEBDI_N@Z @ 0x180040944 (-String@-$PrettyWriter@Vjson_write_buffer@tson@@U-$UTF8@D@rapidjson@@U34@Vjson_allocator@details.c)
 *     ?write_name@json_writer@details@tson@@QEAAXXZ @ 0x180041450 (-write_name@json_writer@details@tson@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall tson::details::parse_string<unsigned short>(tson::details::json_writer *a1, __int64 a2)
{
  unsigned __int8 *v4; // r9
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int16 v8; // r8
  unsigned __int8 *v9; // rcx
  __int64 v10; // rax
  unsigned __int16 v11; // r8
  const WCHAR *v12; // rsi
  unsigned __int64 v13; // rcx
  int v14; // r12d
  int v15; // eax
  const char *v16; // r9
  int cbMultiByte; // ebp
  void *v18; // rbx
  void *v19; // r14
  CHAR *p_MultiByteStr; // rdi
  int v21; // eax
  __int16 v22; // cx
  void **v23; // rax
  __int64 v24; // rdx
  int lpMultiByteStr; // [rsp+20h] [rbp-268h]
  void *v26; // [rsp+40h] [rbp-248h] BYREF
  __int64 v27; // [rsp+48h] [rbp-240h] BYREF
  CHAR MultiByteStr; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  tson::details::json_writer::write_name(a1);
  v4 = *(unsigned __int8 **)(a2 + 8);
  if ( (unsigned __int64)v4 >= *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    v5 = 216LL;
LABEL_3:
    v6 = -2147483637;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
      (const char *)0x8000000BLL,
      lpMultiByteStr);
    return v6;
  }
  v8 = *v4;
  v9 = v4 + 1;
  *(_QWORD *)(a2 + 8) = v4 + 1;
  if ( (_BYTE)v8 )
  {
    if ( (v8 & 0x80u) != 0 )
    {
      if ( (unsigned __int64)v9 >= *(_QWORD *)(a2 + 16) )
      {
        *(_BYTE *)(a2 + 24) = 1;
        v5 = 223LL;
        goto LABEL_3;
      }
      v22 = *v9;
      *(_QWORD *)(a2 + 8) = v4 + 2;
      v10 = 2LL;
      v8 = v22 | ((v8 & 0x7F) << 8);
    }
    else
    {
      v10 = 1LL;
    }
    v11 = v8 - 1;
    if ( v11 )
    {
      v12 = (const WCHAR *)&v4[v10];
      v13 = (unsigned __int64)&v4[2 * v11 + v10];
      if ( v13 > *(_QWORD *)(a2 + 16) )
      {
        *(_BYTE *)(a2 + 24) = 1;
      }
      else
      {
        *(_QWORD *)(a2 + 8) = v13;
        if ( v12 )
        {
          v14 = v11;
          v15 = WideCharToMultiByte(0xFDE9u, 0, v12, v11, 0LL, 0, 0LL, 0LL);
          cbMultiByte = v15;
          if ( v15 <= 0 )
          {
            v5 = 239LL;
            goto LABEL_3;
          }
          v18 = 0LL;
          v26 = 0LL;
          if ( (unsigned int)v15 > 0x200 )
          {
            v23 = (void **)wil::make_unique_ansistring_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
                             &v27,
                             0LL,
                             v15 + 1,
                             v16);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
              &v26,
              v23);
            wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v27);
            v18 = v26;
            p_MultiByteStr = (CHAR *)v26;
            if ( !v26 )
            {
              v6 = -2147024882;
              v24 = 247LL;
              goto LABEL_29;
            }
            v19 = v26;
          }
          else
          {
            v19 = 0LL;
            p_MultiByteStr = &MultiByteStr;
          }
          v21 = WideCharToMultiByte(0xFDE9u, 0, v12, v14, p_MultiByteStr, cbMultiByte, 0LL, 0LL);
          if ( v21 > 0 )
          {
            rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
              a1,
              p_MultiByteStr,
              (unsigned int)v21);
            if ( v19 )
              CoTaskMemFree(v18);
            return 0LL;
          }
          v6 = -2147483637;
          v24 = 250LL;
LABEL_29:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (unsigned int)"mincore\\published\\inc\\tip\\tson_to_json.h",
            (const char *)v6,
            lpMultiByteStr);
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26);
          return v6;
        }
      }
      v5 = 229LL;
      goto LABEL_3;
    }
  }
  rapidjson::PrettyWriter<tson::json_write_buffer,rapidjson::UTF8<char>,rapidjson::UTF8<char>,tson::details::json_allocator,0>::String(
    a1,
    pszBase,
    0LL);
  return 0LL;
}
