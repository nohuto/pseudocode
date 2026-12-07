/*
 * XREFs of ?_RetrieveVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$CCoSimpleArray@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUINDEX_PIDL_PAIR@Personalization@SystemSettings@@@@@@QEAA@XZ
 *     ??1?$unique_ptr@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@U?$default_delete@USSpeechVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_RetrieveHighQualityVoiceList@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?_Tidy@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?GetCachedVoices@OnecoreVoiceInformation@DataModel@SystemSettings@@QEBA?AV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@XZ
 *     ?GetOnecoreVoiceInformation@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAAPEAVOnecoreVoiceInformation@23@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=11 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v3; // rcx
  struct SystemSettings::DataModel::OnecoreVoiceInformation *OnecoreVoiceInformation; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r14
  _RTL_CRITICAL_SECTION_DEBUG *v6; // r15
  void *v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  char *v10; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v12; // eax
  unsigned __int64 v13; // r8
  PVOID Ptr; // rdx
  __int64 *v15; // rdx
  HRESULT v16; // eax
  unsigned __int32 v17; // ebx
  LPVOID v19; // rbx
  int (__fastcall *v20)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **); // rdi
  unsigned int i; // esi
  RTL_SRWLOCK *v22; // rbx
  int (__fastcall *v23)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **); // rdi
  struct ISpObjectToken *v24; // rbx
  HRESULT (__stdcall *OpenKey)(ISpObjectToken *, LPCWSTR, ISpDataKey **); // rdi
  char *v26; // rbx
  int (__fastcall *v27)(char *, const WCHAR *, _RTL_CRITICAL_SECTION *); // rdi
  PRTL_CRITICAL_SECTION_DEBUG *v28; // rax
  LONG v29; // r9d
  PRTL_CRITICAL_SECTION_DEBUG *v30; // rbx
  PRTL_CRITICAL_SECTION_DEBUG v31; // rdi
  PRTL_CRITICAL_SECTION_DEBUG v32; // rcx
  unsigned __int64 v33; // r8
  PVOID v34; // rdx
  PRTL_CRITICAL_SECTION_DEBUG **v35; // rdx
  unsigned int v36; // [rsp+30h] [rbp-2A8h] BYREF
  struct ISpObjectToken *v37; // [rsp+38h] [rbp-2A0h] BYREF
  RTL_SRWLOCK *v38; // [rsp+40h] [rbp-298h] BYREF
  char *v39; // [rsp+48h] [rbp-290h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-288h] BYREF
  _RTL_CRITICAL_SECTION v41; // [rsp+58h] [rbp-280h] BYREF
  RTL_SRWLOCK *v42[2]; // [rsp+80h] [rbp-258h] BYREF
  unsigned __int16 v43[264]; // [rsp+90h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v2 = this + 37;
  CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>::~CCoSimpleArray<SystemSettings::Personalization::INDEX_PIDL_PAIR *,4294967294,CSimpleArrayStandardCompareHelper<SystemSettings::Personalization::INDEX_PIDL_PAIR *>>((__int64)&this[37]);
  SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveHighQualityVoiceList((SystemSettings::DataModel::CMagnifierVoicesSetting *)this);
  v41.SpinCount = 0LL;
  OnecoreVoiceInformation = SystemSettings::DataModel::CMagnifierVoicesSingleton::GetOnecoreVoiceInformation(v3);
  SystemSettings::DataModel::OnecoreVoiceInformation::GetCachedVoices((__int64)OnecoreVoiceInformation, &v41);
  DebugInfo = v41.DebugInfo;
  v6 = *(_RTL_CRITICAL_SECTION_DEBUG **)&v41.LockCount;
  while ( DebugInfo != v6 )
  {
    v7 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
    v8 = (__int64)v7;
    v41.LockSemaphore = v7;
    if ( v7 )
    {
      memset_0(v7, 0, 0x50uLL);
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 32) = 0LL;
      *(_QWORD *)(v8 + 40) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0LL;
      *(_QWORD *)(v8 + 64) = 0LL;
    }
    else
    {
      v8 = 0LL;
    }
    v37 = (struct ISpObjectToken *)v8;
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR *))(**(_QWORD **)&DebugInfo->Type + 72LL))(
             *(_QWORD *)&DebugInfo->Type,
             &v41.SpinCount);
      v10 = 0LL;
      v39 = 0LL;
      if ( v9 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)v41.SpinCount, 0LL);
        v12 = ATL::CComBSTR::Append((ATL::CComBSTR *)&v39, StringRawBuffer);
        v10 = v39;
        if ( v12 >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v8,
                    v39,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0
          && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                    v8 + 24,
                    v10,
                    0xFFFFFFFFFFFFFFFFuLL) >= 0 )
        {
          *(_BYTE *)(v8 + 72) = 0;
          wil::AcquireSRWLockExclusive(&v38, this + 41);
          v37 = 0LL;
          Ptr = v2[1].Ptr;
          if ( Ptr != v2[3].Ptr
            || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                      v2,
                      (unsigned __int64)Ptr + 1,
                      v13) >= 0 )
          {
            v15 = (__int64 *)((char *)v2->Ptr + 8 * (__int64)v2[1].Ptr++);
            if ( v15 )
            {
              *v15 = v8;
            }
          }
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
          Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v38);
        }
      }
      SysFreeString((BSTR)v10);
    }
    std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v37);
    DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 8);
  }
  std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Tidy((__int64)&v41);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v16 = CoCreateInstance(&CLSID_SpObjectTokenCategory, 0LL, 1u, &GUID_2d3d3845_39af_4850_bbf9_40b49780011d, &ppv);
  v17 = v16;
  if ( v16 >= 0 )
  {
    if ( (*(int (__fastcall **)(LPVOID, const wchar_t *, _QWORD))(*(_QWORD *)ppv + 120LL))(
           ppv,
           L"HKEY_LOCAL_MACHINE\\SOFTWARE\\Microsoft\\Speech\\Voices",
           0LL) >= 0 )
    {
      v38 = 0LL;
      v19 = ppv;
      v20 = *(int (__fastcall **)(LPVOID, _QWORD, _QWORD, RTL_SRWLOCK **))(*(_QWORD *)ppv + 144LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
      if ( v20(v19, 0LL, 0LL, &v38) >= 0 )
      {
        memset_0(v43, 0, 0x208uLL);
        v36 = 0;
        if ( (*((int (__fastcall **)(RTL_SRWLOCK *, unsigned int *))v38->Ptr + 8))(v38, &v36) >= 0 )
        {
          for ( i = 0; i < v36; ++i )
          {
            v37 = 0LL;
            v22 = v38;
            v23 = (int (__fastcall *)(RTL_SRWLOCK *, _QWORD, struct ISpObjectToken **))*((_QWORD *)v38->Ptr + 7);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
            if ( v23(v22, i, &v37) >= 0 )
            {
              v39 = 0LL;
              v24 = v37;
              OpenKey = v37->lpVtbl->OpenKey;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
              if ( ((int (__fastcall *)(struct ISpObjectToken *, const wchar_t *, char **))OpenKey)(
                     v24,
                     L"Attributes",
                     &v39) >= 0 )
              {
                memset(&v41, 0, 24);
                v26 = v39;
                v27 = *(int (__fastcall **)(char *, const WCHAR *, _RTL_CRITICAL_SECTION *))(*(_QWORD *)v39 + 48LL);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
                *(_QWORD *)&v41.LockCount = -1LL;
                v41.OwningThread = (HANDLE)-1LL;
                if ( v27(v26, L"Name", &v41) >= 0 && v41.DebugInfo && v41.DebugInfo->Type )
                {
                  v28 = (PRTL_CRITICAL_SECTION_DEBUG *)operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
                  v30 = v28;
                  v41.LockSemaphore = v28;
                  if ( v28 )
                  {
                    memset_0(v28, 0, 0x50uLL);
                    *v30 = 0LL;
                    v30[1] = 0LL;
                    v30[2] = 0LL;
                    v30[3] = 0LL;
                    v30[4] = 0LL;
                    v30[5] = 0LL;
                    v30[6] = 0LL;
                    v30[7] = 0LL;
                    v30[8] = 0LL;
                  }
                  else
                  {
                    v30 = 0LL;
                  }
                  v41.LockSemaphore = v30;
                  if ( v30 )
                  {
                    v31 = v41.DebugInfo;
                    memset(&v41, 0, 24);
                    v32 = *v30;
                    if ( *v30 )
                    {
                      CoTaskMemFree(v32);
                    }
                    *v30 = v31;
                    v30[2] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    v30[1] = (PRTL_CRITICAL_SECTION_DEBUG)-1LL;
                    SystemSettings::DataModel::CNarratorVoicesSetting::_GetVoiceDescription(
                      (SystemSettings::DataModel::CNarratorVoicesSetting *)v32,
                      v37,
                      v43,
                      v29);
                    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                (__int64)(v30 + 3),
                                (char *)v43,
                                0xFFFFFFFFFFFFFFFFuLL) >= 0 )
                    {
                      *((_BYTE *)v30 + 72) = 1;
                      wil::AcquireSRWLockExclusive(v42, this + 41);
                      v41.LockSemaphore = 0LL;
                      v34 = this[38].Ptr;
                      if ( v34 != this[40].Ptr
                        || (int)CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                                  &this[37].Ptr,
                                  (unsigned __int64)v34 + 1,
                                  v33) >= 0 )
                      {
                        v35 = (PRTL_CRITICAL_SECTION_DEBUG **)((char *)this[37].Ptr + 8 * (__int64)this[38].Ptr++);
                        if ( v35 )
                        {
                          *v35 = v30;
                        }
                      }
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v42);
                      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v42);
                    }
                  }
                  std::unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>::~unique_ptr<SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice>((SystemSettings::DataModel::CMagnifierVoicesSetting::SSpeechVoice **)&v41.LockSemaphore);
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v41);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      580LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v17;
  }
}
