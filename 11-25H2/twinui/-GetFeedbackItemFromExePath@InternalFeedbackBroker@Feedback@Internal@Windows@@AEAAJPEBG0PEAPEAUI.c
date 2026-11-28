/*
 * XREFs of ?GetFeedbackItemFromExePath@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJPEBG0PEAPEAUIFeedbackItem@234@@Z @ 0x180020C64
 * Callers:
 *     ?GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING__@@PEAPEAUIFeedbackItem@234@@Z @ 0x180218920 (-GetFeedbackItemFromFilePath@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJPEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ @ 0x1800217D0 (-HasPackageQueryCapability@Feedback@Internal@Windows@@YAJXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021B50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackItem@Fee.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800232D0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::GetFeedbackItemFromExePath(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        struct Windows::Internal::Feedback::IFeedbackItem **a4)
{
  int HasPackageQueryCapability; // ebx
  PCNZWCH *v8; // rsi
  struct Windows::Internal::Feedback::IFeedbackItem *v9; // rcx
  char *v10; // rax
  struct Windows::Internal::Feedback::IFeedbackItem *v11; // rdi
  _QWORD *v12; // rbx
  HSTRING *v13; // r13
  HSTRING *v14; // r12
  const WCHAR *v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rbx
  HRESULT String; // eax
  __int64 v19; // rbx
  HRESULT v20; // eax
  __int64 v21; // rbx
  __int64 v22; // rdx
  struct Windows::Internal::Feedback::IFeedbackItem *v23; // rcx
  struct Windows::Internal::Feedback::IFeedbackItem *v25; // rcx
  __int64 v26; // rdx
  PCNZWCH *v27; // [rsp+20h] [rbp-30h] BYREF
  PCNZWCH v28; // [rsp+28h] [rbp-28h]
  PCNZWCH v29; // [rsp+30h] [rbp-20h]
  char *v30; // [rsp+38h] [rbp-18h] BYREF
  PCNZWCH sourceString; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct Windows::Internal::Feedback::IFeedbackItem *v33; // [rsp+80h] [rbp+30h] BYREF

  v27 = 0LL;
  v33 = 0LL;
  HasPackageQueryCapability = Windows::Internal::Feedback::HasPackageQueryCapability(this);
  if ( HasPackageQueryCapability >= 0 )
  {
    if ( a2 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          *a4 = 0LL;
          HasPackageQueryCapability = PicRetrieveFileInfo(a2, 16400LL, &v27);
          if ( HasPackageQueryCapability < 0 )
            goto LABEL_38;
          v8 = v27;
          v9 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v9 + 16LL))(v9);
          }
          v33 = 0LL;
          v10 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
          v11 = (struct Windows::Internal::Feedback::IFeedbackItem *)v10;
          v30 = v10;
          if ( v10 )
          {
            v12 = v10 + 16;
            Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v10 + 16));
            *((_QWORD *)v11 + 7) = 1LL;
            *(_QWORD *)v11 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable';
            *((_QWORD *)v11 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
            *v12 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
            if ( Microsoft::WRL::Details::ModuleBase::module_ )
              (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                   + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
            *(_QWORD *)v11 = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable';
            *((_QWORD *)v11 + 1) = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `IWeakReferenceSource'};
            *v12 = &Windows::Internal::Feedback::InternalFeedbackItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
            *((_QWORD *)v11 + 8) = 0LL;
            v13 = (HSTRING *)((char *)v11 + 72);
            *((_QWORD *)v11 + 9) = 0LL;
            *((_QWORD *)v11 + 10) = 0LL;
            v14 = (HSTRING *)((char *)v11 + 88);
            *((_QWORD *)v11 + 11) = 0LL;
            v30 = 0LL;
            v29 = *v8;
            v28 = v8[1];
            v15 = v8[2];
            sourceString = v15;
            v16 = -1LL;
            v17 = -1LL;
            do
              ++v17;
            while ( v15[v17] );
            WindowsDeleteString(0LL);
            *((_QWORD *)v11 + 8) = 0LL;
            String = WindowsCreateString(sourceString, v17, (HSTRING *)v11 + 8);
            HasPackageQueryCapability = String;
            if ( String < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x18,
                (unsigned int)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
                (const char *)(unsigned int)String,
                (int)v27);
              goto LABEL_24;
            }
            v19 = -1LL;
            do
              ++v19;
            while ( v28[v19] );
            WindowsDeleteString(*v13);
            *v13 = 0LL;
            v20 = WindowsCreateString(v28, v19, (HSTRING *)v11 + 9);
            HasPackageQueryCapability = v20;
            if ( v20 < 0 )
            {
              v22 = 25LL;
              goto LABEL_23;
            }
            v21 = -1LL;
            do
              ++v21;
            while ( v29[v21] );
            WindowsDeleteString(*((HSTRING *)v11 + 10));
            *((_QWORD *)v11 + 10) = 0LL;
            v20 = WindowsCreateString(v29, v21, (HSTRING *)v11 + 10);
            HasPackageQueryCapability = v20;
            if ( v20 < 0 )
            {
              v22 = 26LL;
              goto LABEL_23;
            }
            do
              ++v16;
            while ( a3[v16] );
            WindowsDeleteString(*v14);
            *v14 = 0LL;
            v20 = WindowsCreateString(a3, v16, (HSTRING *)v11 + 11);
            HasPackageQueryCapability = v20;
            if ( v20 < 0 )
            {
              v22 = 27LL;
LABEL_23:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)v22,
                (unsigned int)"shell\\twinui\\feedback\\lib\\internalfeedbackhubapp.cpp",
                (const char *)(unsigned int)v20,
                (int)v27);
LABEL_24:
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(v11);
              Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v30);
              goto LABEL_25;
            }
            v33 = v11;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v11 + 8LL))(v11);
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackItem,Microsoft::WRL::FtmBase>::Release(v11);
            HasPackageQueryCapability = 0;
          }
          else
          {
            HasPackageQueryCapability = -2147024882;
          }
LABEL_25:
          PicFreeFileInfo(v27);
          if ( HasPackageQueryCapability >= 0 )
          {
            v23 = 0LL;
            *a4 = v33;
            goto LABEL_27;
          }
LABEL_38:
          v23 = v33;
LABEL_27:
          if ( v23 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v23 + 16LL))(v23);
          }
          return (unsigned int)HasPackageQueryCapability;
        }
        v26 = 238LL;
      }
      else
      {
        v26 = 237LL;
      }
    }
    else
    {
      v26 = 236LL;
    }
    HasPackageQueryCapability = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (unsigned int)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (const char *)0x80070057LL,
      (int)v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
    return (unsigned int)HasPackageQueryCapability;
  }
  v25 = v33;
  if ( v33 )
  {
    v33 = 0LL;
    (*(void (__fastcall **)(struct Windows::Internal::Feedback::IFeedbackItem *))(*(_QWORD *)v25 + 16LL))(v25);
  }
  return (unsigned int)HasPackageQueryCapability;
}
