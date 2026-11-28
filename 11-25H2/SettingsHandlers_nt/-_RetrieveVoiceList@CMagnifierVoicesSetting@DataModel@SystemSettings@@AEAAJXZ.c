/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC9D8
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D3290 (-DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7AB0 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800287A0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180059E00 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x18005ACD8 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     memset_0 @ 0x18005E80C (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180060DAC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x1800BCA60 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x1800CF9F0 (--1-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U-$default_delet.c)
 *     ??4?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800D048C (--4-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@s_ea_1800D048C.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800D12F8 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D1E44 (-ApplySharedVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJV-$vector@UVoiceInf.c)
 *     ?Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@@Z @ 0x1800D3524 (-Enumerate@VoiceList@MagnifierSpeech@@SAJAEAV-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@U.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x1800D6500 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x1800DC114 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DC4B8 (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@AEAAXXZ @ 0x1800DD144 (-_Tidy@-$vector@UVoiceInfo@MagnifierSpeech@@V-$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1800DD1A0 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ @ 0x1800DD6CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MVSS@@@details@wil@@QEAA_NXZ.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x1800F028C (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v12; // edx
  __int64 v13; // rdi
  int v14; // eax
  OLECHAR *v15; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v17; // eax
  unsigned __int64 v18; // r8
  PVOID Ptr; // rdx
  PVOID v20; // rcx
  __int64 *v21; // rdx
  HRESULT v22; // eax
  unsigned __int32 v23; // ebx
  LPVOID v24; // rbx
  int (__fastcall *v25)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int j; // esi
  RTL_SRWLOCK *v27; // rbx
  int (__fastcall *v28)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v29; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  __int64 v31; // rbx
  int (__fastcall *v32)(__int64, const WCHAR *, __int128 *); // rdi
  RTL_SRWLOCK *v33; // rax
  unsigned int v34; // edx
  LONG v35; // r9d
  RTL_SRWLOCK *v36; // rbx
  void *v37; // rdi
  PVOID v38; // rcx
  unsigned __int64 v39; // r8
  PVOID v40; // rdx
  PVOID v41; // rcx
  RTL_SRWLOCK **v42; // rdx
  unsigned int v43; // [rsp+30h] [rbp-2B8h] BYREF
  struct ISpObjectToken *v44; // [rsp+38h] [rbp-2B0h] BYREF
  RTL_SRWLOCK *v45; // [rsp+40h] [rbp-2A8h] BYREF
  OLECHAR *v46; // [rsp+48h] [rbp-2A0h] BYREF
  __int128 v47; // [rsp+50h] [rbp-298h] BYREF
  __int64 v48; // [rsp+60h] [rbp-288h]
  RTL_SRWLOCK *v49; // [rsp+68h] [rbp-280h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-278h] BYREF
  HSTRING string; // [rsp+78h] [rbp-270h] BYREF
  RTL_SRWLOCK *v52; // [rsp+80h] [rbp-268h] BYREF
  __int128 v53; // [rsp+88h] [rbp-260h] BYREF
  __int64 v54; // [rsp+98h] [rbp-250h]
  unsigned __int16 v55[264]; // [rsp+A0h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MVSS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MVSS>::GetImpl'::`2'::impl) )
  {
    v47 = 0LL;
    v48 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v49, this + 48);
    std::vector<MagnifierSpeech::VoiceInfo>::operator=((__int64 *)&v47, (__int64)&this[44]);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v49);
    v2 = MagnifierSpeech::VoiceList::Enumerate(&v47);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v5 = v48;
      v48 = 0LL;
      v6 = v47;
      v47 = 0uLL;
      v53 = v6;
      v54 = v5;
      v3 = SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList(this, (__int64 *)&v53);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v2);
    }
    std::vector<MagnifierSpeech::VoiceInfo>::_Tidy(&v47);
    return v3;
  }
  else
  {
    CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
    SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
    string = 0LL;
    OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v7);
    SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(OnecoreVoiceInformation, &v53);
    v9 = (_QWORD *)*((_QWORD *)&v53 + 1);
    for ( i = (_QWORD *)v53; i != v9; ++i )
    {
      v11 = (RTL_SRWLOCK *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
      v13 = (__int64)v11;
      v49 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x50uLL);
        *(_QWORD *)v13 = 0LL;
        *(_QWORD *)(v13 + 8) = 0LL;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
        *(_QWORD *)(v13 + 32) = 0LL;
        *(_QWORD *)(v13 + 40) = 0LL;
        *(_QWORD *)(v13 + 48) = 0LL;
        *(_QWORD *)(v13 + 56) = 0LL;
        *(_QWORD *)(v13 + 64) = 0LL;
      }
      else
      {
        v13 = 0LL;
      }
      v44 = (struct ISpObjectToken *)v13;
      if ( v13 )
      {
        v14 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*i + 72LL))(*i, &string);
        v15 = 0LL;
        v46 = 0LL;
        if ( v14 >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v17 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v46, StringRawBuffer);
          v15 = v46;
          if ( v17 >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v13,
                      (__int64)v46,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0
            && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      v13 + 24,
                      (__int64)v15,
                      0xFFFFFFFFFFFFFFFFuLL) >= 0 )
          {
            *(_BYTE *)(v13 + 72) = 0;
            wil::AcquireSRWLockExclusive(&v45, this + 48);
            v44 = 0LL;
            Ptr = this[38].Ptr;
            if ( Ptr != this[40].Ptr
              || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                        &this[37].Ptr,
                        (unsigned __int64)Ptr + 1,
                        v18) >= 0 )
            {
              v20 = this[38].Ptr;
              this[38].Ptr = (char *)v20 + 1;
              v21 = (__int64 *)((char *)this[37].Ptr + 8 * (_QWORD)v20);
              if ( v21 )
                *v21 = v13;
            }
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v45);
            Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v45);
          }
        }
        SysFreeString(v15);
      }
      std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
        (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v44,
        v12);
    }
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v53);
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v22 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
    v23 = v22;
    if ( v22 >= 0 )
    {
      if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
             ppv,
             L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
             0LL) >= 0 )
      {
        v45 = 0LL;
        v24 = ppv;
        v25 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        if ( v25(v24, 0LL, 0LL, &v45) >= 0 )
        {
          memset_0(v55, 0, 0x208uLL);
          v43 = 0;
          if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v45->Ptr + 8))(v45, &v43) >= 0 )
          {
            for ( j = 0; j < v43; ++j )
            {
              v44 = 0LL;
              v27 = v45;
              v28 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v45->Ptr + 7);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
              if ( v28(v27, j, &v44) >= 0 )
              {
                v46 = 0LL;
                v29 = v44;
                OpenKey = v44->lpVtbl->OpenKey;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
                if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, OLECHAR **))OpenKey)(
                       v29,
                       L"Attributes",
                       &v46) >= 0 )
                {
                  v47 = 0uLL;
                  v48 = 0LL;
                  v31 = (__int64)v46;
                  v32 = *(int (__fastcall **)(__int64, const WCHAR *, __int128 *))(*(_QWORD *)v46 + 48LL);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
                  *((_QWORD *)&v47 + 1) = -1LL;
                  v48 = -1LL;
                  if ( v32(v31, L"Name", &v47) >= 0 && (_QWORD)v47 && *(_WORD *)v47 )
                  {
                    v33 = (RTL_SRWLOCK *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
                    v36 = v33;
                    v49 = v33;
                    if ( v33 )
                    {
                      memset_0(v33, 0, 0x50uLL);
                      v36->Ptr = 0LL;
                      v36[1].Ptr = 0LL;
                      v36[2].Ptr = 0LL;
                      v36[3].Ptr = 0LL;
                      v36[4].Ptr = 0LL;
                      v36[5].Ptr = 0LL;
                      v36[6].Ptr = 0LL;
                      v36[7].Ptr = 0LL;
                      v36[8].Ptr = 0LL;
                    }
                    else
                    {
                      v36 = 0LL;
                    }
                    v49 = v36;
                    if ( v36 )
                    {
                      v37 = (void *)v47;
                      v47 = 0uLL;
                      v48 = 0LL;
                      v38 = v36->Ptr;
                      if ( v36->Ptr )
                        CoTaskMemFree(v38);
                      v36->Ptr = v37;
                      v36[2].Ptr = (PVOID)-1LL;
                      v36[1].Ptr = (PVOID)-1LL;
                      SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                        (SystemSettings::DataModel::CNarratorVoicesSetting *)v38,
                        v44,
                        (WCHAR *)v55,
                        v35);
                      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                  (__int64)&v36[3],
                                  (__int64)v55,
                                  0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                      {
                        LOBYTE(v36[9].Ptr) = 1;
                        wil::AcquireSRWLockExclusive(&v52, this + 48);
                        v49 = 0LL;
                        v40 = this[38].Ptr;
                        if ( v40 != this[40].Ptr
                          || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                    &this[37].Ptr,
                                    (unsigned __int64)v40 + 1,
                                    v39) >= 0 )
                        {
                          v41 = this[38].Ptr;
                          this[38].Ptr = (char *)v41 + 1;
                          v42 = (RTL_SRWLOCK **)((char *)this[37].Ptr + 8 * (_QWORD)v41);
                          if ( v42 )
                            *v42 = v36;
                        }
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v52);
                        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v52);
                      }
                    }
                    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
                      (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v49,
                      v34);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v47);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v46);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2EE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v23;
    }
  }
}
