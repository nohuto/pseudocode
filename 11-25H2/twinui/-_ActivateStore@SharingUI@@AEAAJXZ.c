/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x18030B608
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18030A8A0 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588E0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800CBA50 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800FFB60 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180108BAC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x18030B1F8 (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18030CB38 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  int v6; // eax
  int FileExtensionsQuery; // eax
  _QWORD *v8; // rdi
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // r14
  int v12; // eax
  const WCHAR *v13; // r8
  const WCHAR *v14; // r9
  int v15; // eax
  const char *v16; // r9
  int v18[2]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v19; // [rsp+28h] [rbp-81h]
  __int64 v20; // [rsp+30h] [rbp-79h]
  _QWORD v21[3]; // [rsp+38h] [rbp-71h] BYREF
  _QWORD v22[3]; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v23[3]; // [rsp+68h] [rbp-41h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  char v26; // [rsp+110h] [rbp+67h] BYREF

  v26 = 0;
  v2 = *((_QWORD *)this + 27);
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 104LL))(v2, &v26);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 374LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_26;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v18,
         (__int64)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=",
         0xFFFFFFFFFFFFFFFFuLL);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 375LL;
    goto LABEL_5;
  }
  if ( v26 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           v18,
           (char *)L"shareTargetDataFormat-Uri",
           0x19uLL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17B,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    memset(v22, 0, sizeof(v22));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v22);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x180,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    v8 = (_QWORD *)*((_QWORD *)this + 55);
    v9 = 0LL;
    v10 = *((_QWORD *)this + 56);
    memset(v21, 0, sizeof(v21));
    v11 = &v8[v10];
    if ( v8 != v11 )
    {
      do
      {
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                v21,
                L"%s%s,",
                L"shareTargetDataFormat-",
                *v8);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1A3,
            (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
            (const char *)(unsigned int)v12);
        ++v8;
      }
      while ( v8 != v11 );
      v9 = (const WCHAR *)v21[0];
    }
    v13 = &pszDefault;
    v23[0] = 0LL;
    v14 = &pszDefault;
    v23[1] = 0LL;
    if ( v9 )
      v14 = v9;
    v23[2] = 0LL;
    if ( v22[0] )
      v13 = (const WCHAR *)v22[0];
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v18,
            L"%s%s",
            v13,
            v14);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x186,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = *(LPCWSTR *)v18;
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 616));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18C,
                  (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v16);
  }
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  return LastError;
}
