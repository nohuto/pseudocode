/*
 * XREFs of ?ConstructPathToTemplateFile@@YAJPEBG00PEAPEAG@Z @ 0x1804DBDBC
 * Callers:
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804DC794 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 * Callees:
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x18003BDD8 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z @ 0x1800B99E0 (--$str_build_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E3AB8 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsResourceString@@YA_NPEBG@Z @ 0x1800F88B8 (-IsResourceString@@YA_NPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180129920 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1MRTHelperBase@ShellMRTHelper@@QEAA@XZ @ 0x1804DB884 (--1MRTHelperBase@ShellMRTHelper@@QEAA@XZ.c)
 *     ?ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z @ 0x1804DDB04 (-ResolvePath@MRTHelperBase@ShellMRTHelper@@QEAAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ConstructPathToTemplateFile(
        const unsigned __int16 *a1,
        char *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  bool v9; // al
  const WCHAR *v10; // rdx
  int v11; // eax
  __int64 v12; // rdx
  void **v13; // rax
  unsigned __int16 *v14; // rax
  int v15; // eax
  unsigned __int16 *v16; // rax
  int v18[2]; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 *v19[3]; // [rsp+28h] [rbp-81h] BYREF
  LPCWCH lpString2[2]; // [rsp+40h] [rbp-69h] BYREF
  __int128 v21; // [rsp+50h] [rbp-59h] BYREF
  __int64 v22; // [rsp+60h] [rbp-49h]
  __int128 v23; // [rsp+68h] [rbp-41h]
  int v24; // [rsp+78h] [rbp-31h]
  int v25; // [rsp+7Ch] [rbp-2Dh]
  _OWORD v26[3]; // [rsp+80h] [rbp-29h] BYREF
  char *v27[3]; // [rsp+B0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *a4 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0;
  v25 = 256;
  memset(v26, 0, sizeof(v26));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)v26,
         (__int64)a1,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    HIBYTE(v25) = 1;
    memset(v19, 0, sizeof(v19));
    v9 = IsResourceString(a3);
    v10 = &pszStart;
    if ( !v9 )
      v10 = L"ms-resource://";
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (LPVOID *)v19,
            (__int64)v10,
            0xFFFFFFFFFFFFFFFFuLL);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
              (__int64)v19,
              (__int64)a3);
      v8 = v11;
      if ( v11 >= 0 )
      {
        lpString2[0] = 0LL;
        v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)lpString2);
        if ( (int)ShellMRTHelper::MRTHelperBase::ResolvePath(
                    (ShellMRTHelper::MRTHelperBase *)&v21,
                    v19[0],
                    (unsigned __int16 **)v13) < 0
          || IsResourceString(lpString2[0]) )
        {
          *(_QWORD *)v18 = 0LL;
          v27[0] = 0LL;
          v27[1] = a2;
          v27[2] = (char *)a3;
          v15 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  (void **)v18,
                  v27,
                  3LL);
          v8 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x30B,
              (int)"shell\\shell32\\unicpp\\newmenu.cpp",
              (const char *)(unsigned int)v15);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v18);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)lpString2);
            goto LABEL_8;
          }
          v16 = *(unsigned __int16 **)v18;
          *(_QWORD *)v18 = 0LL;
          *a4 = v16;
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v18);
        }
        else
        {
          v14 = (unsigned __int16 *)lpString2[0];
          lpString2[0] = 0LL;
          *a4 = v14;
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)lpString2);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v19);
        v8 = 0;
        goto LABEL_18;
      }
      v12 = 766LL;
    }
    else
    {
      v12 = 765LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v11);
LABEL_8:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v19);
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x30,
    (int)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\tiles\\ShellMRTHelper.h",
    (const char *)(unsigned int)v7);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2F9,
    (int)"shell\\shell32\\unicpp\\newmenu.cpp",
    (const char *)v8);
LABEL_18:
  ShellMRTHelper::MRTHelperBase::~MRTHelperBase((ShellMRTHelper::MRTHelperBase *)&v21);
  return v8;
}
