/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z
 *     ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  HRESULT v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, void **); // rdi
  int v9; // eax
  PublicShellFeedbackBroker *v10; // rcx
  int v11; // esi
  int v12; // r15d
  int v13; // eax
  __int64 (__fastcall *v14)(CAgileEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  struct IUnknown *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  void *v18; // rcx
  CAgileEnumerableObjectCollection *v19; // rcx
  __int64 v20; // rcx
  void *v22; // rcx
  CAgileEnumerableObjectCollection *v23; // rcx
  __int64 v24; // rcx
  void *v25; // rcx
  CAgileEnumerableObjectCollection *v26; // rcx
  __int64 v27; // rcx
  void *v28; // rcx
  CAgileEnumerableObjectCollection *v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // r9
  __int64 v32; // rdx
  void *v33; // [rsp+20h] [rbp-60h] BYREF
  CAgileEnumerableObjectCollection *v34; // [rsp+28h] [rbp-58h] BYREF
  __int64 v35; // [rsp+30h] [rbp-50h] BYREF
  int v36; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v37; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v40; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v35 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  if ( !a2 )
  {
    v5 = -2147024809;
    v31 = 2147942487LL;
    v32 = 191LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v32,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    return v5;
  }
  *a2 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3);
    __debugbreak();
  }
  v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         (__int64)string,
         &v35);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      196LL,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v4);
    v18 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    v19 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
    }
    return v5;
  }
  v6 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>((__int64 *)&v34);
  v5 = v6;
  if ( v6 < 0 )
  {
    v32 = 198LL;
LABEL_54:
    v31 = (unsigned int)v6;
    goto LABEL_55;
  }
  v7 = v35;
  v8 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v35 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v5 = v8(v7, &v33);
  if ( (v5 & 0x80000000) != 0 )
  {
    v25 = v33;
    if ( v33 )
    {
      v33 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v27 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    return v5;
  }
  v36 = 0;
  hstringHeader.Reserved.Reserved1 = v33;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v36;
  LODWORD(string) = 0;
  v40 = 0LL;
  v9 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v33 + 56LL))(v33, &hstringHeader.Reserved.Reserved2[8]);
  **(_DWORD **)&hstringHeader.Reserved.Reserved2[16] = v9;
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
    (__int64 *)&hstringHeader,
    0);
  v11 = 0;
  v12 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
  while ( v11 != v12 && (int)**(_DWORD **)&hstringHeader.Reserved.Reserved2[16] >= 0 )
  {
    v37 = 0LL;
    v13 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v10, v40, (struct IFeedbackHubApp **)&v37);
    v5 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        207LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v13);
      if ( v37 )
      {
        ((void (__fastcall *)(struct IUnknown *))v37->lpVtbl->Release)(v37);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v28 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
      }
      v29 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v29 + 16LL))(v29);
      }
      v30 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
      return v5;
    }
    v14 = *(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v34 + 40LL);
    v15 = v37;
    if ( v14 == CAgileEnumerableObjectCollection::AddObject )
    {
      v16 = CAgileEnumerableObjectCollection::AddObject(v34, v37);
    }
    else
    {
      v16 = v14(v34, v37);
    }
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        208LL,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v16);
      if ( v15 )
      {
        ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      v22 = v33;
      if ( v33 )
      {
        v33 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = v34;
      if ( v34 )
      {
        v34 = 0LL;
        (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v23 + 16LL))(v23);
      }
      v24 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      return v17;
    }
    if ( v15 )
    {
      ((void (__fastcall *)(struct IUnknown *))v15->lpVtbl->Release)(v15);
    }
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
      (__int64 *)&hstringHeader,
      ++v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  v6 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(&v34, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
  v5 = v6;
  if ( v6 < 0 )
  {
    v32 = 211LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
  return 0LL;
}
