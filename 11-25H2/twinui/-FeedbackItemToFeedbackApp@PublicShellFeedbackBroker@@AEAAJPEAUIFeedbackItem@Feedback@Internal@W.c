/*
 * XREFs of ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180073048
 * Callers:
 *     ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180072C00 (-GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18021CAA0 (-GetRunningApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager@@@Details@WRL@Microsoft@@IEAA@XZ @ 0x18004AF90 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtensionStateManager.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073740 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIFeedbackHubApp@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(
        PublicShellFeedbackBroker *this,
        struct Windows::Internal::Feedback::IFeedbackItem *a2,
        struct IFeedbackHubApp **a3)
{
  __int64 (__fastcall *v4)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  int v5; // eax
  unsigned __int32 v6; // ebx
  __int64 (__fastcall *v7)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  int v8; // eax
  __int64 (__fastcall *v9)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  int v10; // eax
  __int64 (__fastcall *v11)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *); // rbx
  int v12; // eax
  PublicShellFeedbackBroker *v13; // rax
  PublicShellFeedbackBroker *v14; // rdi
  HSTRING *v15; // r15
  HSTRING *v16; // r12
  HSTRING *v17; // r14
  __int64 v18; // rsi
  __int64 v19; // rbx
  __int64 v20; // rbx
  const WCHAR *v21; // r13
  HRESULT v22; // eax
  __int64 v23; // rbx
  const WCHAR *v24; // r15
  HRESULT v25; // eax
  unsigned __int64 v26; // r9
  __int64 v27; // rdx
  const WCHAR *v28; // rbx
  HRESULT v29; // eax
  PublicShellFeedbackBroker *v30; // rcx
  PublicShellFeedbackBroker *v31; // rcx
  PublicShellFeedbackBroker *v33; // rcx
  PublicShellFeedbackBroker *v34; // rcx
  PublicShellFeedbackBroker *v35; // rcx
  PublicShellFeedbackBroker *v36; // rcx
  PublicShellFeedbackBroker *v37; // rcx
  HSTRING string; // [rsp+20h] [rbp-48h] BYREF
  HSTRING v39; // [rsp+28h] [rbp-40h] BYREF
  PCNZWCH sourceString; // [rsp+30h] [rbp-38h]
  PublicShellFeedbackBroker *v41; // [rsp+38h] [rbp-30h] BYREF
  PCNZWCH v42; // [rsp+40h] [rbp-28h]
  PCNZWCH v43; // [rsp+48h] [rbp-20h]
  PCNZWCH StringRawBuffer; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  PublicShellFeedbackBroker *v46; // [rsp+B0h] [rbp+48h] BYREF
  HSTRING v47; // [rsp+B8h] [rbp+50h] BYREF
  struct IFeedbackHubApp **v48; // [rsp+C0h] [rbp+58h]
  HSTRING v49; // [rsp+C8h] [rbp+60h] BYREF

  v48 = a3;
  v46 = this;
  if ( !a2 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x140,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v46 = 0LL;
  v39 = 0LL;
  string = 0LL;
  v49 = 0LL;
  v47 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  WindowsDeleteString(0LL);
  v39 = 0LL;
  v5 = v4(a2, &v39);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v5);
    WindowsDeleteString(v47);
    v47 = 0LL;
    WindowsDeleteString(v49);
    v49 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v39);
    v39 = 0LL;
    v33 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v33 + 16LL))(v33);
    }
    return v6;
  }
  v7 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 56LL);
  WindowsDeleteString(string);
  string = 0LL;
  v8 = v7(a2, &string);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x149,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v8);
    WindowsDeleteString(v47);
    v47 = 0LL;
    WindowsDeleteString(v49);
    v49 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v39);
    v39 = 0LL;
    v35 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v35 + 16LL))(v35);
    }
    return v6;
  }
  v9 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 64LL);
  WindowsDeleteString(v49);
  v49 = 0LL;
  v10 = v9(a2, &v49);
  v6 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14A,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v10);
    WindowsDeleteString(v47);
    v47 = 0LL;
    WindowsDeleteString(v49);
    v49 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v39);
    v39 = 0LL;
    v36 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v36 + 16LL))(v36);
    }
    return v6;
  }
  v11 = *(__int64 (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *, HSTRING *))(*(_QWORD *)a2 + 72LL);
  WindowsDeleteString(v47);
  v47 = 0LL;
  v12 = v11(a2, &v47);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v12);
    WindowsDeleteString(v47);
    v47 = 0LL;
    WindowsDeleteString(v49);
    v49 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v39);
    v39 = 0LL;
    v34 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v34 + 16LL))(v34);
    }
    return v6;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v47, 0LL);
  v43 = WindowsGetStringRawBuffer(v49, 0LL);
  v42 = WindowsGetStringRawBuffer(string, 0LL);
  sourceString = WindowsGetStringRawBuffer(v39, 0LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
  v46 = 0LL;
  v13 = (PublicShellFeedbackBroker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  v41 = v13;
  if ( !v13 )
  {
    v6 = -2147024882;
LABEL_42:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x152,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v6);
    WindowsDeleteString(v47);
    v47 = 0LL;
    WindowsDeleteString(v49);
    v49 = 0LL;
    WindowsDeleteString(string);
    string = 0LL;
    WindowsDeleteString(v39);
    v39 = 0LL;
    v37 = v46;
    if ( v46 )
    {
      v46 = 0LL;
      (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v37 + 16LL))(v37);
    }
    return v6;
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IExtensionStateManager>((__int64)v13);
  *(_QWORD *)v14 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFeedbackHubApp>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v14 = &FeedbackHubApp::`vftable';
  *((_QWORD *)v14 + 3) = 0LL;
  v15 = (HSTRING *)((char *)v14 + 32);
  *((_QWORD *)v14 + 4) = 0LL;
  v16 = (HSTRING *)((char *)v14 + 40);
  *((_QWORD *)v14 + 5) = 0LL;
  v17 = (HSTRING *)((char *)v14 + 48);
  *((_QWORD *)v14 + 6) = 0LL;
  *((_QWORD *)v14 + 7) = 0LL;
  v41 = 0LL;
  *((_DWORD *)v14 + 4) = 0;
  v18 = -1LL;
  v19 = -1LL;
  do
    ++v19;
  while ( sourceString[v19] );
  WindowsDeleteString(0LL);
  *((_QWORD *)v14 + 3) = 0LL;
  v6 = WindowsCreateString(sourceString, v19, (HSTRING *)v14 + 3);
  if ( (v6 & 0x80000000) != 0 )
  {
    v26 = v6;
    v27 = 34LL;
    goto LABEL_19;
  }
  v20 = -1LL;
  v21 = v42;
  do
    ++v20;
  while ( v42[v20] );
  WindowsDeleteString(*v15);
  *v15 = 0LL;
  v22 = WindowsCreateString(v21, v20, (HSTRING *)v14 + 4);
  v6 = v22;
  if ( v22 < 0 )
  {
    v26 = (unsigned int)v22;
    v27 = 35LL;
    goto LABEL_19;
  }
  v23 = -1LL;
  v24 = v43;
  do
    ++v23;
  while ( v43[v23] );
  WindowsDeleteString(*v16);
  *v16 = 0LL;
  v25 = WindowsCreateString(v24, v23, (HSTRING *)v14 + 5);
  v6 = v25;
  if ( v25 < 0 )
  {
    v26 = (unsigned int)v25;
    v27 = 36LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (__int64)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      (const char *)v26);
LABEL_20:
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v14);
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((void **)&v41);
    goto LABEL_42;
  }
  v28 = StringRawBuffer;
  do
    ++v18;
  while ( StringRawBuffer[v18] );
  WindowsDeleteString(*v17);
  *v17 = 0LL;
  v29 = WindowsCreateString(v28, v18, (HSTRING *)v14 + 6);
  v6 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25,
      (__int64)"shell\\twinui\\feedback\\lib\\FeedbackHubApp.h",
      (const char *)(unsigned int)v29);
    goto LABEL_20;
  }
  v46 = v14;
  (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v14 + 8LL))(v14);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFeedbackHubApp>::Release(v14);
  v30 = v46;
  if ( v46 )
  {
    (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v46 + 8LL))(v46);
    v30 = v46;
  }
  *v48 = v30;
  WindowsDeleteString(v47);
  v47 = 0LL;
  WindowsDeleteString(v49);
  v49 = 0LL;
  WindowsDeleteString(string);
  string = 0LL;
  WindowsDeleteString(v39);
  v39 = 0LL;
  v31 = v46;
  if ( v46 )
  {
    v46 = 0LL;
    (*(void (__fastcall **)(PublicShellFeedbackBroker *))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0LL;
}
