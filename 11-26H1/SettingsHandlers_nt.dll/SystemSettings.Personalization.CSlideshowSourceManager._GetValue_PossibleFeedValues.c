/*
 * XREFs of ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FreeRetrievedListOfRegisteredFeeds@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAXPEAPEAG0I@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r12d
  void *v5; // rax
  volatile int *v6; // rbx
  int ResourceStringById; // edi
  HSTRING v8; // rbx
  HSTRING *v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v11; // rcx
  SystemSettings::Personalization::CSlideshowSingleton *v12; // rcx
  __int64 v13; // r14
  __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rax
  char *v17; // rax
  SystemSettings::Personalization::CSlideshowSourceManager *v18; // rcx
  char *v19; // rdi
  unsigned int *v20; // r15
  __int64 v21; // r15
  const WCHAR *v22; // rdx
  unsigned int v23; // r14d
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v24; // rcx
  struct ILSCSlideshowFeedManager *v26; // [rsp+30h] [rbp-20h] BYREF
  struct IInspectable *v27; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int16 **v28; // [rsp+40h] [rbp-10h] BYREF
  unsigned __int16 **v29; // [rsp+48h] [rbp-8h] BYREF
  void *v30; // [rsp+98h] [rbp+48h] BYREF
  volatile int *v31; // [rsp+A0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+A8h] [rbp+58h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v31 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v31);
  v31 = 0LL;
  v5 = operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = (volatile int *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5);
    v30 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v30);
  if ( v6 )
  {
    v31 = v6;
    ResourceStringById = 0;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  v27 = 0LL;
  v8 = 0LL;
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                           &string,
                           v9);
    if ( ResourceStringById < 0 )
    {
      v8 = string;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v27);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               (__int64)v31,
                               0,
                               (__int64)v27,
                               1);
        if ( ResourceStringById >= 0 )
        {
          v11 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
          if ( v11 )
          {
            SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v11);
            *((_QWORD *)this + 31) = 0LL;
            *((_DWORD *)this + 64) = 0;
          }
        }
      }
    }
  }
  v26 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v12, &v26) < 0 )
    {
LABEL_44:
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
                             (__int64)v31,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a2);
    }
    else
    {
      LODWORD(v30) = 0;
      v28 = 0LL;
      v29 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 ***, unsigned __int16 ***, void **))(*(_QWORD *)v26 + 24LL))(
                             v26,
                             &v28,
                             &v29,
                             &v30);
      if ( ResourceStringById >= 0 )
      {
        v13 = (unsigned int)v30;
        v14 = 24LL * (unsigned int)v30;
        if ( !is_mul_ok((unsigned int)v30, 0x18uLL) )
        {
          v14 = -1LL;
        }
        v15 = __CFADD__(v14, 8LL);
        v16 = v14 + 8;
        if ( v15 )
        {
          v16 = -1LL;
        }
        v17 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
        if ( v17 )
        {
          *(_QWORD *)v17 = v13;
          v19 = v17 + 8;
          `eh vector constructor iterator'(
            v17 + 8,
            24LL,
            (unsigned int)v13,
            (void (__fastcall *)(char *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO);
        }
        else
        {
          v19 = 0LL;
        }
        *((_QWORD *)this + 31) = v19;
        if ( v19 )
        {
          ResourceStringById = 0;
          *((_DWORD *)this + 64) = (_DWORD)v30;
          do
          {
            v20 = (unsigned int *)((char *)this + 256);
            if ( v4 >= *((_DWORD *)this + 64) )
            {
              break;
            }
            v18 = (SystemSettings::Personalization::CSlideshowSourceManager *)v4;
            v21 = 24LL * v4;
            v22 = v28[v4];
            if ( !v22 )
            {
              ResourceStringById = -2147467261;
              v20 = (unsigned int *)((char *)this + 256);
              break;
            }
            ResourceStringById = Windows::Internal::String::_InitializeHelper(
                                   (HSTRING *)(v21 + *((_QWORD *)this + 31) + 8LL),
                                   v22);
            if ( ResourceStringById >= 0 )
            {
              ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                     v18,
                                     (HSTRING *)(v21 + *((_QWORD *)this + 31)));
            }
            ++v4;
            v20 = (unsigned int *)((char *)this + 256);
          }
          while ( ResourceStringById >= 0 );
        }
        else
        {
          ResourceStringById = -2147024882;
          v20 = (unsigned int *)((char *)this + 256);
        }
        SystemSettings::Personalization::CSlideshowSourceManager::_FreeRetrievedListOfRegisteredFeeds(
          v18,
          v28,
          v29,
          (unsigned int)v30);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
        }
        v23 = 0;
        while ( ResourceStringById >= 0 )
        {
          if ( v23 >= *v20 )
          {
            goto LABEL_44;
          }
          string = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 *(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v23),
                                 (struct IInspectable **)&string);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v31,
                                   0,
                                   (__int64)string,
                                   1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
          ++v23;
        }
        v24 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
        if ( v24 )
        {
          SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v24);
          *((_QWORD *)this + 31) = 0LL;
          *v20 = 0;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  WindowsDeleteString(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v31);
  return (unsigned int)ResourceStringById;
}
