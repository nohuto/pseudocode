/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z
 * Callees:
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(StateRepoHelpers *, GUID *, __int64 *))
{
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  unsigned int InfoForShellNewEntry; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, char *); // r14
  HRESULT v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING, _BYTE *); // r14
  HRESULT v13; // eax
  int v14; // eax
  char v15; // bl
  __int64 v16; // rcx
  HSTRING *v18; // r9
  int v19; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  void **v21; // rcx
  __int64 v22; // rcx
  const WCHAR *v23; // rax
  void **v24; // rcx
  __int64 v25; // rax
  void **v26; // rbx
  const unsigned __int16 *v27; // rax
  StateRepoNewMenuCache *v28; // rcx
  void **v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  const unsigned __int16 *v33; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v34[2]; // [rsp+38h] [rbp-61h]
  struct NewMenuEntry *v35; // [rsp+40h] [rbp-59h] BYREF
  char v36; // [rsp+48h] [rbp-51h]
  NewMenuEntry *v37; // [rsp+50h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-41h] BYREF
  HSTRING string; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER v40; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v41; // [rsp+90h] [rbp-9h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-1h] BYREF
  char v43; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v44[7]; // [rsp+A1h] [rbp+8h] BYREF
  __int64 v45; // [rsp+A8h] [rbp+Fh] BYREF
  HSTRING v46; // [rsp+B0h] [rbp+17h] BYREF
  NewMenuEntry *v47; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v45 = 0LL;
  v5 = (**a2)((StateRepoHelpers *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, &v45);
  InfoForShellNewEntry = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      208LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    v31 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
    }
    goto LABEL_36;
  }
  v43 = 0;
  v7 = v45;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v45 + 64LL);
  string = 0LL;
  v9 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9);
    __debugbreak();
  }
  v10 = v8(v7, string, &v43);
  InfoForShellNewEntry = v10;
  string = 0LL;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      213LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v10);
    v32 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
    }
    goto LABEL_36;
  }
  v44[0] = 0;
  v11 = v45;
  v12 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v45 + 64LL);
  v41 = 0LL;
  v13 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v40, &v41);
  if ( v13 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
    goto LABEL_46;
  }
  v14 = v12(v11, v41, v44);
  InfoForShellNewEntry = v14;
  v41 = 0LL;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      215LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v14);
    v30 = v45;
    if ( v45 )
    {
      v45 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      454LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)InfoForShellNewEntry);
    goto LABEL_33;
  }
  if ( v43 || (v15 = 0, v44[0]) )
  {
    v15 = 1;
  }
  v16 = v45;
  if ( v45 )
  {
    v45 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  if ( !v15 )
  {
    return 0LL;
  }
  v46 = 0LL;
  WindowsDeleteString(0LL);
  v46 = 0LL;
  v19 = StateRepoHelpers::LookupStringInPropertySet(
          a2,
          (const WCHAR *)&stru_180677C28,
          (const unsigned __int16 *)&v46,
          v18);
  InfoForShellNewEntry = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      459LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v19);
  }
  else
  {
    v47 = 0LL;
    *(_QWORD *)v34 = &v47;
    v35 = 0LL;
    v36 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(v46, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v35,
                             StringRawBuffer,
                             v3,
                             a2,
                             &v35);
    if ( v36 )
    {
      v21 = **(void ****)v34;
      **(_QWORD **)v34 = v35;
      if ( v21 )
      {
        NewMenuEntry::`scalar deleting destructor'(v21);
      }
    }
    if ( (InfoForShellNewEntry & 0x80000000) == 0 )
    {
      ppwsz = (LPWSTR)WindowsGetStringRawBuffer(v46, 0LL);
      v22 = *(_QWORD *)(v4 + 16);
      if ( v22 )
      {
        v25 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                v22,
                *(_DWORD *)(v4 + 4),
                (const unsigned __int16 **)&ppwsz);
        if ( *(_DWORD *)v25 == 1 )
        {
          v26 = *(void ***)(v25 + 16);
          v27 = WindowsGetStringRawBuffer(v46, 0LL);
          if ( StateRepoNewMenuCache::IsDefaultHandler(v28, v27, v3) )
          {
            v37 = v47;
            v33 = WindowsGetStringRawBuffer(v46, 0LL);
            if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        v4,
                        0,
                        &v33,
                        &v37) >= 0 )
            {
              if ( v26 )
              {
                NewMenuEntry::`scalar deleting destructor'(v26);
              }
              goto LABEL_29;
            }
          }
          goto LABEL_19;
        }
      }
      v33 = (const unsigned __int16 *)v47;
      v23 = WindowsGetStringRawBuffer(v46, 0LL);
      ppwsz = 0LL;
      if ( SHStrDupW(v23, &ppwsz) < 0 )
      {
        goto LABEL_19;
      }
LABEL_46:
      if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  v4,
                  1,
                  (const unsigned __int16 **)&ppwsz,
                  &v33) >= 0 )
      {
        v33 = WindowsGetStringRawBuffer(v46, 0LL);
        FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(&v33);
LABEL_29:
        v24 = 0LL;
        goto LABEL_20;
      }
      CoTaskMemFree(ppwsz);
LABEL_19:
      v24 = (void **)v47;
LABEL_20:
      v47 = 0LL;
      if ( v24 )
      {
        NewMenuEntry::`scalar deleting destructor'(v24);
      }
      WindowsDeleteString(v46);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      462LL,
      (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)InfoForShellNewEntry);
    v29 = (void **)v47;
    v47 = 0LL;
    if ( v29 )
    {
      NewMenuEntry::`scalar deleting destructor'(v29);
    }
  }
  WindowsDeleteString(v46);
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    517LL,
    (__int64)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)InfoForShellNewEntry);
  return InfoForShellNewEntry;
}
