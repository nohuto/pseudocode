/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007FEF4
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x18007AAA0 (-DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007CA50 (-HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180014594 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180017178 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ @ 0x1800633C0 (--1-$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V-$CSimpleArr.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180078E8C (--1-$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U-$default_delet.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180079B88 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ @ 0x18007BA84 (-GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreV.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x18007F604 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18007F9A8 (-_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ @ 0x180080588 (-_Tidy@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ @ 0x180092438 (-GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA-AV-$vector@V-$ComPtr@UIV.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  _QWORD *v5; // r14
  _QWORD *v6; // r15
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v7; // rax
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v10; // eax
  char *v11; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v13; // eax
  unsigned __int64 v14; // r8
  PVOID Ptr; // rdx
  __int64 *v16; // rdx
  HRESULT v17; // eax
  unsigned __int32 v18; // ebx
  LPVOID v20; // rbx
  int (__fastcall *v21)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int i; // esi
  RTL_SRWLOCK *v23; // rbx
  int (__fastcall *v24)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v25; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  char *v27; // rbx
  int (__fastcall *v28)(char *, const WCHAR *, _WORD **); // rdi
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v29; // rax
  unsigned int v30; // edx
  LONG v31; // r9d
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v32; // rbx
  _WORD *v33; // rdi
  void *v34; // rcx
  unsigned __int64 v35; // r8
  PVOID v36; // rdx
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **v37; // rdx
  unsigned int v38; // [rsp+30h] [rbp-2A8h] BYREF
  struct ISpObjectToken *v39; // [rsp+38h] [rbp-2A0h] BYREF
  RTL_SRWLOCK *v40; // [rsp+40h] [rbp-298h] BYREF
  char *v41; // [rsp+48h] [rbp-290h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-288h] BYREF
  _WORD *v43; // [rsp+58h] [rbp-280h] BYREF
  __int64 v44; // [rsp+60h] [rbp-278h]
  __int64 v45; // [rsp+68h] [rbp-270h]
  SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *v46; // [rsp+70h] [rbp-268h] BYREF
  HSTRING string; // [rsp+78h] [rbp-260h] BYREF
  RTL_SRWLOCK *v48[2]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v49[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v2 = this + 37;
  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
  string = 0LL;
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices(OnecoreVoiceInformation, &v43);
  v5 = v43;
  v6 = (_QWORD *)v44;
  while ( v5 != v6 )
  {
    v7 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                               0x50uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
    v9 = (__int64)v7;
    v46 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x50uLL);
      *(_QWORD *)v9 = 0LL;
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)(v9 + 16) = 0LL;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_QWORD *)(v9 + 40) = 0LL;
      *(_QWORD *)(v9 + 48) = 0LL;
      *(_QWORD *)(v9 + 56) = 0LL;
      *(_QWORD *)(v9 + 64) = 0LL;
    }
    else
    {
      v9 = 0LL;
    }
    v39 = (struct ISpObjectToken *)v9;
    if ( v9 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(*(_QWORD *)*v5 + 72LL))(*v5, &string);
      v11 = 0LL;
      v41 = 0LL;
      if ( v10 >= 0 )
      {
        StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
        v13 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v41, StringRawBuffer);
        v11 = v41;
        if ( v13 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v9,
                    v41,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v9 + 24,
                    v11,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v9 + 72) = 0;
          wil::AcquireSRWLockExclusive(&v40, this + 41);
          v39 = 0LL;
          Ptr = v2[1].Ptr;
          if ( Ptr != v2[3].Ptr
            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v2,
                      (unsigned __int64)Ptr + 1,
                      v14) >= 0 )
          {
            v16 = (__int64 *)((char *)v2->Ptr + 8 * (__int64)v2[1].Ptr++);
            if ( v16 )
              *v16 = v9;
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v40);
        }
      }
      SysFreeString((BSTR)v11);
    }
    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
      (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v39,
      v8);
    ++v5;
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy(&v43);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v17 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL) >= 0 )
    {
      v40 = 0LL;
      v20 = ppv;
      v21 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
      if ( v21(v20, 0LL, 0LL, &v40) >= 0 )
      {
        memset_0(v49, 0, 0x208uLL);
        v38 = 0;
        if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v40->Ptr + 8))(v40, &v38) >= 0 )
        {
          for ( i = 0; i < v38; ++i )
          {
            v39 = 0LL;
            v23 = v40;
            v24 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v40->Ptr + 7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            if ( v24(v23, i, &v39) >= 0 )
            {
              v41 = 0LL;
              v25 = v39;
              OpenKey = v39->lpVtbl->OpenKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, char **))OpenKey)(
                     v25,
                     L"Attributes",
                     &v41) >= 0 )
              {
                v43 = 0LL;
                v44 = 0LL;
                v45 = 0LL;
                v27 = v41;
                v28 = *(int (__fastcall **)(char *, const WCHAR *, _WORD **))(*(_QWORD *)v41 + 48LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
                v44 = -1LL;
                v45 = -1LL;
                if ( v28(v27, L"Name", &v43) >= 0 && v43 && *v43 )
                {
                  v29 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice *)operator new(
                                                                                              0x50uLL,
                                                                                              (const struct std::nothrow_t *)&std::nothrow);
                  v32 = v29;
                  v46 = v29;
                  if ( v29 )
                  {
                    memset_0(v29, 0, 0x50uLL);
                    *(_QWORD *)v32 = 0LL;
                    *((_QWORD *)v32 + 1) = 0LL;
                    *((_QWORD *)v32 + 2) = 0LL;
                    *((_QWORD *)v32 + 3) = 0LL;
                    *((_QWORD *)v32 + 4) = 0LL;
                    *((_QWORD *)v32 + 5) = 0LL;
                    *((_QWORD *)v32 + 6) = 0LL;
                    *((_QWORD *)v32 + 7) = 0LL;
                    *((_QWORD *)v32 + 8) = 0LL;
                  }
                  else
                  {
                    v32 = 0LL;
                  }
                  v46 = v32;
                  if ( v32 )
                  {
                    v33 = v43;
                    v43 = 0LL;
                    v45 = 0LL;
                    v44 = 0LL;
                    v34 = *(void **)v32;
                    if ( *(_QWORD *)v32 )
                      CoTaskMemFree(v34);
                    *(_QWORD *)v32 = v33;
                    *((_QWORD *)v32 + 2) = -1LL;
                    *((_QWORD *)v32 + 1) = -1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v34,
                      v39,
                      (WCHAR *)v49,
                      v31);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)v32 + 24,
                                (char *)v49,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v32 + 72) = 1;
                      wil::AcquireSRWLockExclusive(v48, this + 41);
                      v46 = 0LL;
                      v36 = this[38].Ptr;
                      if ( v36 != this[40].Ptr
                        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  &this[37].Ptr,
                                  (unsigned __int64)v36 + 1,
                                  v35) >= 0 )
                      {
                        v37 = (SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)((char *)this[37].Ptr
                                                                                                  + 8 * (__int64)this[38].Ptr++);
                        if ( v37 )
                          *v37 = v32;
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v48);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v48);
                    }
                  }
                  std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>(
                    &v46,
                    v30);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v41);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x244,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v18;
  }
}
