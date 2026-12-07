/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=13 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // r8
  __int128 v6; // rax
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v7; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  _QWORD *v9; // r12
  _QWORD *i; // r15
  RTL_SRWLOCK *v11; // rax
  RTL_SRWLOCK *v12; // rdi
  int v13; // eax
  OLECHAR *v14; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v16; // eax
  unsigned __int64 v17; // r8
  PVOID Ptr; // rdx
  PVOID v19; // rcx
  RTL_SRWLOCK **v20; // rdx
  HRESULT v21; // eax
  unsigned __int32 v22; // ebx
  LPVOID v23; // rbx
  int (__fastcall *v24)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int j; // esi
  RTL_SRWLOCK *v26; // rbx
  int (__fastcall *v27)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v28; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  __int64 v30; // rbx
  int (__fastcall *v31)(__int64, const WCHAR *, __int128 *); // rdi
  RTL_SRWLOCK *v32; // rax
  LONG v33; // r9d
  RTL_SRWLOCK *v34; // rbx
  void *v35; // rdi
  PVOID v36; // rcx
  unsigned __int64 v37; // r8
  PVOID v38; // rdx
  PVOID v39; // rcx
  RTL_SRWLOCK **v40; // rdx
  unsigned int v41; // [rsp+30h] [rbp-2B8h] BYREF
  struct ISpObjectToken *v42; // [rsp+38h] [rbp-2B0h] BYREF
  RTL_SRWLOCK *v43; // [rsp+40h] [rbp-2A8h] BYREF
  OLECHAR *v44; // [rsp+48h] [rbp-2A0h] BYREF
  __int128 v45; // [rsp+50h] [rbp-298h] BYREF
  __int64 v46; // [rsp+60h] [rbp-288h]
  RTL_SRWLOCK *v47; // [rsp+68h] [rbp-280h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-278h] BYREF
  HSTRING string; // [rsp+78h] [rbp-270h] BYREF
  RTL_SRWLOCK *v50; // [rsp+80h] [rbp-268h] BYREF
  __int128 v51; // [rsp+88h] [rbp-260h] BYREF
  __int64 v52; // [rsp+98h] [rbp-250h]
  unsigned __int16 v53[264]; // [rsp+A0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    v45 = 0LL;
    v46 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v47, this + 48);
    std::vector<MagnifierSpeech::VoiceInfo>::operator=((__int64)&v45, (__int64)&this[44]);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v47);
    v2 = MagnifierSpeech::VoiceList::Enumerate((const struct MagnifierSpeech::VoiceInfo **)&v45);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v5 = v46;
      v46 = 0LL;
      v6 = v45;
      v45 = 0uLL;
      v51 = v6;
      v52 = v5;
      v3 = SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList((__int64)this, (__int64 *)&v51, v5);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        686LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v2);
    }
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy((__int64)&v45);
    return v3;
  }
  else
  {
    CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
    SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
    string = 0LL;
    OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v7);
    SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)OnecoreVoiceInformation, (__int64)&v51);
    v9 = (_QWORD *)*((_QWORD *)&v51 + 1);
    for ( i = (_QWORD *)v51; i != v9; ++i )
    {
      v11 = (RTL_SRWLOCK *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
      v12 = v11;
      v47 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x50uLL);
        v12->Ptr = 0LL;
        v12[1].Ptr = 0LL;
        v12[2].Ptr = 0LL;
        v12[3].Ptr = 0LL;
        v12[4].Ptr = 0LL;
        v12[5].Ptr = 0LL;
        v12[6].Ptr = 0LL;
        v12[7].Ptr = 0LL;
        v12[8].Ptr = 0LL;
      }
      else
      {
        v12 = 0LL;
      }
      v42 = (struct ISpObjectToken *)v12;
      if ( v12 )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*i + 72LL))(*i, &string);
        v14 = 0LL;
        v44 = 0LL;
        if ( v13 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v16 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v44, StringRawBuffer);
          v14 = v44;
          if ( v16 >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &v12->Ptr,
                      (__int64)v44,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      &v12[3].Ptr,
                      (__int64)v14,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            LOBYTE(v12[9].Ptr) = 0;
            wil::AcquireSRWLockExclusive(&v43, this + 48);
            v42 = 0LL;
            Ptr = this[38].Ptr;
            if ( Ptr != this[40].Ptr
              || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &this[37].Ptr,
                        (unsigned __int64)Ptr + 1,
                        v17) >= 0 )
            {
              v19 = this[38].Ptr;
              this[38].Ptr = (char *)v19 + 1;
              v20 = (RTL_SRWLOCK **)((char *)this[37].Ptr + 8 * (_QWORD)v19);
              if ( v20 )
              {
                *v20 = v12;
              }
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v43);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v43);
          }
        }
        SysFreeString(v14);
      }
      std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v42);
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((__int64)&v51);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v21 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
    v22 = v21;
    if ( v21 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
             ppv,
             L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
             0LL) >= 0 )
      {
        v43 = 0LL;
        v23 = ppv;
        v24 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
        if ( v24(v23, 0LL, 0LL, &v43) >= 0 )
        {
          memset_0(v53, 0, 0x208uLL);
          v41 = 0;
          if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v43->Ptr + 8))(v43, &v41) >= 0 )
          {
            for ( j = 0; j < v41; ++j )
            {
              v42 = 0LL;
              v26 = v43;
              v27 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v43->Ptr + 7);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
              if ( v27(v26, j, &v42) >= 0 )
              {
                v44 = 0LL;
                v28 = v42;
                OpenKey = v42->lpVtbl->OpenKey;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
                if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, OLECHAR **))OpenKey)(
                       v28,
                       L"Attributes",
                       &v44) >= 0 )
                {
                  v45 = 0uLL;
                  v46 = 0LL;
                  v30 = (__int64)v44;
                  v31 = *(int (__fastcall **)(__int64, const WCHAR *, __int128 *))(*(_QWORD *)v44 + 48LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
                  *((_QWORD *)&v45 + 1) = -1LL;
                  v46 = -1LL;
                  if ( v31(v30, L"Name", &v45) >= 0 && (_QWORD)v45 && *(_WORD *)v45 )
                  {
                    v32 = (RTL_SRWLOCK *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
                    v34 = v32;
                    v47 = v32;
                    if ( v32 )
                    {
                      memset_0(v32, 0, 0x50uLL);
                      v34->Ptr = 0LL;
                      v34[1].Ptr = 0LL;
                      v34[2].Ptr = 0LL;
                      v34[3].Ptr = 0LL;
                      v34[4].Ptr = 0LL;
                      v34[5].Ptr = 0LL;
                      v34[6].Ptr = 0LL;
                      v34[7].Ptr = 0LL;
                      v34[8].Ptr = 0LL;
                    }
                    else
                    {
                      v34 = 0LL;
                    }
                    v47 = v34;
                    if ( v34 )
                    {
                      v35 = (void *)v45;
                      v45 = 0uLL;
                      v46 = 0LL;
                      v36 = v34->Ptr;
                      if ( v34->Ptr )
                      {
                        CoTaskMemFree(v36);
                      }
                      v34->Ptr = v35;
                      v34[2].Ptr = (PVOID)-1LL;
                      v34[1].Ptr = (PVOID)-1LL;
                      SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                        (SystemSettings::DataModel::CNarratorVoicesSetting *)v36,
                        v42,
                        v53,
                        v33);
                      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                  &v34[3].Ptr,
                                  (__int64)v53,
                                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                      {
                        LOBYTE(v34[9].Ptr) = 1;
                        wil::AcquireSRWLockExclusive(&v50, this + 48);
                        v47 = 0LL;
                        v38 = this[38].Ptr;
                        if ( v38 != this[40].Ptr
                          || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                    &this[37].Ptr,
                                    (unsigned __int64)v38 + 1,
                                    v37) >= 0 )
                        {
                          v39 = this[38].Ptr;
                          this[38].Ptr = (char *)v39 + 1;
                          v40 = (RTL_SRWLOCK **)((char *)this[37].Ptr + 8 * (_QWORD)v39);
                          if ( v40 )
                          {
                            *v40 = v34;
                          }
                        }
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v50);
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v50);
                      }
                    }
                    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v47);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v45);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v42);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v43);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        750LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v22;
    }
  }
}
