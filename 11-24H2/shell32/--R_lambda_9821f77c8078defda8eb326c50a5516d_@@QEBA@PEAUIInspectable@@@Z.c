/*
 * XREFs of ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18007D330
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18007B994 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x18007C53C (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@PEAPEAUNewMenuEntry@@@Z @ 0x18007C984 (-GetInfoForShellNewEntry@StateRepoNewMenuCache@@AEAAJPEBGPEAUIFileTypeAssociation@StateRepositor.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18007D0C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18007D160 (-IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Inte.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D220 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ??$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z @ 0x1801C3514 (--$ShellNew_CentennialExtCached@PEBG@FileExplorerTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180232C10 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall _lambda_9821f77c8078defda8eb326c50a5516d_::operator()(
        __int64 a1,
        __int64 (__fastcall ***a2)(StateRepoHelpers *, GUID *, __int64))
{
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v3; // r15
  __int64 v4; // rdi
  int v5; // eax
  unsigned int InfoForShellNewEntry; // ebx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, HSTRING, char *); // r14
  HRESULT v9; // eax
  int v10; // edx
  unsigned int v11; // r8d
  int v12; // eax
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING, _BYTE *); // r14
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  int v18; // eax
  char v19; // bl
  __int64 v20; // rcx
  HSTRING *v22; // r9
  int v23; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  void **v25; // rcx
  __int64 v26; // rcx
  const WCHAR *v27; // rax
  void **v28; // rcx
  __int64 v29; // rax
  void **v30; // rbx
  const unsigned __int16 *v31; // rax
  StateRepoNewMenuCache *v32; // rcx
  void **v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  const unsigned __int16 *v37; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v38[2]; // [rsp+38h] [rbp-61h]
  struct NewMenuEntry *v39; // [rsp+40h] [rbp-59h] BYREF
  char v40; // [rsp+48h] [rbp-51h]
  NewMenuEntry *v41; // [rsp+50h] [rbp-49h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-41h] BYREF
  HSTRING string; // [rsp+70h] [rbp-29h] BYREF
  HSTRING_HEADER v44; // [rsp+78h] [rbp-21h] BYREF
  HSTRING v45; // [rsp+90h] [rbp-9h] BYREF
  LPWSTR ppwsz; // [rsp+98h] [rbp-1h] BYREF
  char v47; // [rsp+A0h] [rbp+7h] BYREF
  _BYTE v48[7]; // [rsp+A1h] [rbp+8h] BYREF
  __int64 v49; // [rsp+A8h] [rbp+Fh] BYREF
  HSTRING v50; // [rsp+B0h] [rbp+17h] BYREF
  NewMenuEntry *v51; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v3 = **(struct Windows::Internal::StateRepository::IFileTypeAssociation ***)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v49 = 0LL;
  v5 = (**a2)((StateRepoHelpers *)a2, &GUID_1b0d3570_0877_5ec2_8a2c_3b9539506aca, (__int64)&v49);
  InfoForShellNewEntry = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v5);
    v35 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
    }
    goto LABEL_36;
  }
  v47 = 0;
  v7 = v49;
  v8 = *(__int64 (__fastcall **)(__int64, HSTRING, char *))(*(_QWORD *)v49 + 64LL);
  string = 0LL;
  v9 = WindowsCreateStringReference(L"@ShellNewFileName", 0x11u, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v9, v10, v11);
    __debugbreak();
  }
  v12 = v8(v7, string, &v47);
  InfoForShellNewEntry = v12;
  string = 0LL;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD5,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v12);
    v36 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v36 + 16LL))(v36);
    }
    goto LABEL_36;
  }
  v48[0] = 0;
  v13 = v49;
  v14 = *(__int64 (__fastcall **)(__int64, HSTRING, _BYTE *))(*(_QWORD *)v49 + 64LL);
  v45 = 0LL;
  v15 = WindowsCreateStringReference(L"@ShellNewCommandParameters", 0x1Au, &v44, &v45);
  if ( v15 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
    goto LABEL_46;
  }
  v18 = v14(v13, v45, v48);
  InfoForShellNewEntry = v18;
  v45 = 0LL;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v18);
    v34 = v49;
    if ( v49 )
    {
      v49 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)InfoForShellNewEntry);
    goto LABEL_33;
  }
  if ( v47 || (v19 = 0, v48[0]) )
    v19 = 1;
  v20 = v49;
  if ( v49 )
  {
    v49 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  if ( !v19 )
    return 0LL;
  v50 = 0LL;
  WindowsDeleteString(0LL);
  v50 = 0LL;
  v23 = StateRepoHelpers::LookupStringInPropertySet(
          a2,
          (const WCHAR *)&stru_18065D440,
          (const unsigned __int16 *)&v50,
          v22);
  InfoForShellNewEntry = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CB,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)v23);
  }
  else
  {
    v51 = 0LL;
    *(_QWORD *)v38 = &v51;
    v39 = 0LL;
    v40 = 1;
    StringRawBuffer = WindowsGetStringRawBuffer(v50, 0LL);
    InfoForShellNewEntry = StateRepoNewMenuCache::GetInfoForShellNewEntry(
                             (StateRepoNewMenuCache *)&v39,
                             StringRawBuffer,
                             v3,
                             a2,
                             &v39);
    if ( v40 )
    {
      v25 = **(void ****)v38;
      **(_QWORD **)v38 = v39;
      if ( v25 )
        NewMenuEntry::`scalar deleting destructor'(v25);
    }
    if ( (InfoForShellNewEntry & 0x80000000) == 0 )
    {
      ppwsz = (LPWSTR)WindowsGetStringRawBuffer(v50, 0LL);
      v26 = *(_QWORD *)(v4 + 16);
      if ( v26 )
      {
        v29 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                v26,
                *(_DWORD *)(v4 + 4),
                (const unsigned __int16 **)&ppwsz);
        if ( *(_DWORD *)v29 == 1 )
        {
          v30 = *(void ***)(v29 + 16);
          v31 = WindowsGetStringRawBuffer(v50, 0LL);
          if ( StateRepoNewMenuCache::IsDefaultHandler(v32, v31, v3) )
          {
            v41 = v51;
            v37 = WindowsGetStringRawBuffer(v50, 0LL);
            if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                        v4,
                        0,
                        &v37,
                        &v41) >= 0 )
            {
              if ( v30 )
                NewMenuEntry::`scalar deleting destructor'(v30);
              goto LABEL_29;
            }
          }
          goto LABEL_19;
        }
      }
      v37 = (const unsigned __int16 *)v51;
      v27 = WindowsGetStringRawBuffer(v50, 0LL);
      ppwsz = 0LL;
      if ( SHStrDupW(v27, &ppwsz) < 0 )
        goto LABEL_19;
LABEL_46:
      if ( (int)CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  v4,
                  1,
                  (const unsigned __int16 **)&ppwsz,
                  &v37) >= 0 )
      {
        v37 = WindowsGetStringRawBuffer(v50, 0LL);
        FileExplorerTelemetry::ShellNew_CentennialExtCached<unsigned short const *>(&v37);
LABEL_29:
        v28 = 0LL;
        goto LABEL_20;
      }
      CoTaskMemFree(ppwsz);
LABEL_19:
      v28 = (void **)v51;
LABEL_20:
      v51 = 0LL;
      if ( v28 )
        NewMenuEntry::`scalar deleting destructor'(v28);
      WindowsDeleteString(v50);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CE,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)InfoForShellNewEntry);
    v33 = (void **)v51;
    v51 = 0LL;
    if ( v33 )
      NewMenuEntry::`scalar deleting destructor'(v33);
  }
  WindowsDeleteString(v50);
LABEL_33:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x205,
    (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)InfoForShellNewEntry);
  return InfoForShellNewEntry;
}
