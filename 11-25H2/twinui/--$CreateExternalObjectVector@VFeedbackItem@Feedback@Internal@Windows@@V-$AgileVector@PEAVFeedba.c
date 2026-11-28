/*
 * XREFs of ??$CreateExternalObjectVector@VFeedbackItem@Feedback@Internal@Windows@@V?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@3Collections@Foundation@4@@detail@Internal@Collections@Foundation@Windows@@YAJP8IVectorStatics@Detail@234@EAAJPEBUObjectVectorInfo@6234@PEAPEAUIInspectable@@@ZPEAPEAV?$AgileVector@PEAVFeedbackItem@Feedback@Internal@Windows@@U?$DefaultEqualityPredicate@PEAVFeedbackItem@Feedback@Internal@Windows@@@3Collections@Foundation@4@U?$DefaultLifetimeTraits@PEAVFeedbackItem@Feedback@Internal@Windows@@@3674@$0A@@1234@@Z @ 0x1800B295C
 * Callers:
 *     ?get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU?$IVectorView@PEAVFeedbackItem@Feedback@Internal@Windows@@@Collections@Foundation@4@@Z @ 0x180021030 (-get_InstalledWin32Applications@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAPEAU-$.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x18003271C (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800F7760 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA @ 0x18012D87C (--_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BPI@AA.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::detail::CreateExternalObjectVector<Windows::Internal::Feedback::FeedbackItem,Windows::Foundation::Collections::Internal::AgileVector<Windows::Internal::Feedback::FeedbackItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Internal::Feedback::FeedbackItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Internal::Feedback::FeedbackItem *>,0>>(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  unsigned int v4; // eax
  UINT32 v5; // edx
  HRESULT v6; // eax
  int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // eax
  UINT32 v10; // edx
  HRESULT v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  unsigned int v14; // eax
  UINT32 v15; // edx
  HRESULT v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  HRESULT v19; // eax
  int v20; // edx
  unsigned int v21; // r8d
  int ActivationFactory; // ebx
  __int64 v23; // rcx
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v29[3]; // [rsp+30h] [rbp-D0h] BYREF
  GUID v30; // [rsp+48h] [rbp-B8h]
  GUID v31; // [rsp+58h] [rbp-A8h]
  GUID v32; // [rsp+68h] [rbp-98h]
  GUID v33; // [rsp+78h] [rbp-88h]
  GUID v34; // [rsp+88h] [rbp-78h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING string; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING_HEADER v37; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING v38; // [rsp+D8h] [rbp-28h] BYREF
  HSTRING_HEADER v39; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING v40; // [rsp+F8h] [rbp-8h] BYREF
  HSTRING_HEADER v41; // [rsp+100h] [rbp+0h] BYREF
  HSTRING v42; // [rsp+118h] [rbp+18h] BYREF

  string = 0LL;
  v4 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x50u, (int)a2, a3);
  v5 = v4 - 1;
  if ( v4 > 0x50 )
    v5 = 80;
  v6 = WindowsCreateStringReference(
         L"Windows.Foundation.Collections.IVector`1<Windows.Internal.Feedback.FeedbackItem>",
         v5,
         &hstringHeader,
         &string);
  if ( v6 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6, v7, v8);
    __debugbreak();
  }
  v38 = 0LL;
  v9 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x54u, v7, v8);
  v10 = v9 - 1;
  if ( v9 > 0x54 )
    v10 = 84;
  v11 = WindowsCreateStringReference(
          L"Windows.Foundation.Collections.IVectorView`1<Windows.Internal.Feedback.FeedbackItem>",
          v10,
          &v37,
          &v38);
  if ( v11 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v11, v12, v13);
    __debugbreak();
  }
  v40 = 0LL;
  v14 = Microsoft::WRL::Wrappers::HStringReference::AddOne(0x52u, v12, v13);
  v15 = v14 - 1;
  if ( v14 > 0x52 )
    v15 = 82;
  v16 = WindowsCreateStringReference(
          L"Windows.Foundation.Collections.IIterator`1<Windows.Internal.Feedback.FeedbackItem>",
          v15,
          &v39,
          &v40);
  if ( v16 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v16, v17, v18);
    __debugbreak();
  }
  v29[0] = string;
  v29[1] = v38;
  v29[2] = v40;
  v30 = GUID_0de8dc84_5de4_4db8_ac8f_9fbbf602ba25;
  v31 = GUID_58754b09_ec64_5d7a_a00a_98c7920bd51e;
  v32 = GUID_268ffc22_2dd6_539a_bdad_b910cc444251;
  v33 = GUID_eb604eca_b1b5_50ae_9ef7_192df74a9618;
  v34 = GUID_3db085da_a6f1_5bf4_b6ee_0fd4172e2c8a;
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  v42 = 0LL;
  v19 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &v41, &v42);
  if ( v19 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v19, v20, v21);
    __debugbreak();
  }
  ActivationFactory = RoGetActivationFactory(v42, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v27);
  if ( ActivationFactory < 0 )
  {
    v23 = v27;
    if ( v27 )
    {
      v27 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    return (unsigned int)ActivationFactory;
  }
  v28 = 0LL;
  v25 = v27;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{248,{flat}}(v25, v29, &v28);
  if ( ActivationFactory < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
    return (unsigned int)ActivationFactory;
  }
  v26 = v28;
  v28 = 0LL;
  *a2 = v26;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v28);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  return 0LL;
}
