/*
 * XREFs of ?GetInstalledLegacyApps@PublicShellFeedbackBroker@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180072BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyTo@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180013870 (-CopyTo@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@Windows@@PEAPEAUIFeedbackHubApp@@@Z @ 0x180073038 (-FeedbackItemToFeedbackApp@PublicShellFeedbackBroker@@AEAAJPEAUIFeedbackItem@Feedback@Internal@W.c)
 *     ?AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z @ 0x1800737A0 (-AddObject@CAgileEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x180073B20 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7810 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180104E3C (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@@012@@Z @ 0x18010CB44 (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Det_ea_18010CB44.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall PublicShellFeedbackBroker::GetInstalledLegacyApps(
        PublicShellFeedbackBroker *this,
        struct IObjectArray **a2)
{
  HRESULT v3; // eax
  int v4; // edx
  unsigned int v5; // r8d
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, void **); // rdi
  int v11; // eax
  PublicShellFeedbackBroker *v12; // rcx
  int v13; // esi
  int v14; // r15d
  int v15; // eax
  __int64 (__fastcall *v16)(CAgileEnumerableObjectCollection *__hidden, struct IUnknown *); // rax
  struct IUnknown *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  void *v20; // rcx
  CAgileEnumerableObjectCollection *v21; // rcx
  __int64 v22; // rcx
  void *v24; // rcx
  CAgileEnumerableObjectCollection *v25; // rcx
  __int64 v26; // rcx
  void *v27; // rcx
  CAgileEnumerableObjectCollection *v28; // rcx
  __int64 v29; // rcx
  void *v30; // rcx
  CAgileEnumerableObjectCollection *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rdx
  void *v35; // [rsp+20h] [rbp-60h] BYREF
  CAgileEnumerableObjectCollection *v36; // [rsp+28h] [rbp-58h] BYREF
  __int64 v37; // [rsp+30h] [rbp-50h] BYREF
  int v38; // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown *v39; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-38h] BYREF
  HSTRING string; // [rsp+60h] [rbp-20h] BYREF
  struct Windows::Internal::Feedback::IFeedbackItem *v42; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  if ( !a2 )
  {
    v7 = -2147024809;
    v33 = 2147942487LL;
    v34 = 191LL;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)v33);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
    return v7;
  }
  *a2 = 0LL;
  string = 0LL;
  v3 = WindowsCreateStringReference(L"Windows.Internal.Feedback.FeedbackBroker", 0x28u, &hstringHeader, &string);
  if ( v3 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v3, v4, v5);
    __debugbreak();
  }
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
         string,
         &v37);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)v6);
    v20 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
    }
    v21 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v21 + 16LL))(v21);
    }
    v22 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    }
    return v7;
  }
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v36);
  v7 = v8;
  if ( v8 < 0 )
  {
    v34 = 198LL;
LABEL_54:
    v33 = (unsigned int)v8;
    goto LABEL_55;
  }
  v9 = v37;
  v10 = *(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v37 + 56LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  v7 = v10(v9, &v35);
  if ( (v7 & 0x80000000) != 0 )
  {
    v27 = v35;
    if ( v35 )
    {
      v35 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v27 + 16LL))(v27);
    }
    v28 = v36;
    if ( v36 )
    {
      v36 = 0LL;
      (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v28 + 16LL))(v28);
    }
    v29 = v37;
    if ( v37 )
    {
      v37 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
    }
    return v7;
  }
  v38 = 0;
  hstringHeader.Reserved.Reserved1 = v35;
  *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = &v38;
  LODWORD(string) = 0;
  v42 = 0LL;
  v11 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v35 + 56LL))(v35, &hstringHeader.Reserved.Reserved2[8]);
  **(_DWORD **)&hstringHeader.Reserved.Reserved2[16] = v11;
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
    &hstringHeader,
    0LL);
  v13 = 0;
  v14 = *(_DWORD *)&hstringHeader.Reserved.Reserved2[8];
  while ( v13 != v14 && (int)**(_DWORD **)&hstringHeader.Reserved.Reserved2[16] >= 0 )
  {
    v39 = 0LL;
    v15 = PublicShellFeedbackBroker::FeedbackItemToFeedbackApp(v12, v42, (struct IFeedbackHubApp **)&v39);
    v7 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCF,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v15);
      if ( v39 )
        ((void (__fastcall *)(struct IUnknown *))v39->Release)(v39);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v30 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
      }
      v31 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v31 + 16LL))(v31);
      }
      v32 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
      }
      return v7;
    }
    v16 = *(__int64 (__fastcall **)(CAgileEnumerableObjectCollection *__hidden, struct IUnknown *))(*(_QWORD *)v36 + 40LL);
    v17 = v39;
    if ( v16 == CAgileEnumerableObjectCollection::AddObject )
      v18 = CAgileEnumerableObjectCollection::AddObject(v36, v39);
    else
      v18 = v16(v36, v39);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD0,
        (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
        (const char *)(unsigned int)v18);
      if ( v17 )
        ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
      v24 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
      }
      v25 = v36;
      if ( v36 )
      {
        v36 = 0LL;
        (*(void (__fastcall **)(CAgileEnumerableObjectCollection *))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = v37;
      if ( v37 )
      {
        v37 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v19;
    }
    if ( v17 )
      ((void (__fastcall *)(struct IUnknown *))v17->Release)(v17);
    wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<Windows::Internal::Feedback::FeedbackItem *>>::get_at_current(
      &hstringHeader,
      (unsigned int)++v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
  v8 = Microsoft::WRL::ComPtr<IObjectCollection>::CopyTo(&v36, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)a2);
  v7 = v8;
  if ( v8 < 0 )
  {
    v34 = 211LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v36);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v37);
  return 0LL;
}
