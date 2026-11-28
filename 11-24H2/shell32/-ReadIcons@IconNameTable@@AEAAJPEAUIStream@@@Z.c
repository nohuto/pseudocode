/*
 * XREFs of ?ReadIcons@IconNameTable@@AEAAJPEAUIStream@@@Z @ 0x1800DBF10
 * Callers:
 *     ?Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z @ 0x1800DBD40 (-Deserialize@IconNameTable@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005A780 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18005A7BC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z @ 0x1800DC108 (-StreamHelper_ReadString@@YAJPEAUIStream@@PEAPEAG@Z.c)
 *     ??$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z @ 0x1800DC4B0 (--$StreamHelper_Read@_K@@YAJPEA_KPEAUIStream@@@Z.c)
 *     ??4?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DC6E0 (--4-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@_K@Z @ 0x1800DC710 (--$make_unique_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??4?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800DC780 (--4-$unique_ptr@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoT.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@_K@Z @ 0x1800DC7E0 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??$?RV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@QEBAXPEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x1800DC888 (--$-RV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconNameTable::ReadIcons(IconNameTable *this, struct IStream *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  _QWORD *v8; // r14
  __int64 v9; // rcx
  void *v10; // rdx
  __int64 unique; // rax
  _QWORD *v12; // r15
  void *v13; // rcx
  unsigned __int64 v14; // rax
  unsigned __int64 i; // rdi
  _QWORD *v16; // rsi
  _WORD *v17; // rcx
  int v18; // edx
  __int64 v19; // rax
  _WORD *v20; // r8
  void *lpMem; // [rsp+20h] [rbp-30h] BYREF
  LPVOID *v22; // [rsp+28h] [rbp-28h]
  unsigned __int16 *v23; // [rsp+30h] [rbp-20h] BYREF
  char v24; // [rsp+38h] [rbp-18h]
  unsigned __int64 v25; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v25 = 0LL;
  v4 = StreamHelper_Read<unsigned __int64>(&v25);
  if ( v4 < 0 )
  {
    v5 = 153LL;
    goto LABEL_3;
  }
  if ( v25 > 0x1000 )
    return 2147942487LL;
  v7 = wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(&lpMem);
  v8 = (_QWORD *)((char *)this + 24);
  wistd::unique_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0],wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>>::operator=(
    (char *)this + 24,
    v7);
  v10 = lpMem;
  lpMem = 0LL;
  if ( v10 )
    wistd::default_delete<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      v9,
      v10);
  if ( !*v8 )
  {
    v5 = 156LL;
    goto LABEL_32;
  }
  unique = wil::make_unique_nothrow<int [0]>(&lpMem, v25);
  v12 = (_QWORD *)((char *)this + 32);
  wistd::unique_ptr<int [0],wistd::default_delete<int [0]>>::operator=((char *)this + 32, unique);
  v13 = lpMem;
  lpMem = 0LL;
  if ( v13 )
    CZeroInitNew::operator delete(v13);
  if ( !*v12 )
  {
    v5 = 158LL;
LABEL_32:
    v4 = -2147024882;
    goto LABEL_3;
  }
  v14 = v25;
  *((_QWORD *)this + 2) = v25;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v14 )
      return 0LL;
    v22 = (LPVOID *)(*v8 + 8 * i);
    v23 = 0LL;
    v24 = 1;
    v4 = StreamHelper_ReadString(a2, &v23);
    if ( v24 )
    {
      v16 = v22;
      if ( *v22 )
        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v22);
      *v16 = v23;
    }
    if ( v4 < 0 )
      break;
    v17 = *(_WORD **)(*v8 + 8 * i);
    v18 = 0;
    v19 = -1LL;
    do
      ++v19;
    while ( v17[v19] );
    v20 = &v17[v19];
    while ( v17 != v20 )
    {
      switch ( *v17 )
      {
        case '>':
          v18 |= 1u;
          break;
        case '\\':
          v18 |= 2u;
          break;
        case '|':
          v18 |= 4u;
          break;
        default:
          goto LABEL_25;
      }
      *v17 = 0;
LABEL_25:
      ++v17;
    }
    *(_DWORD *)(*v12 + 4 * i) = v18;
    v14 = v25;
  }
  v5 = 162LL;
LABEL_3:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
    (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
