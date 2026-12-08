/*
 * XREFs of ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callers:
 *     ?RetrieveDefaultVoice@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSingleton::RetrieveDefaultVoiceInternal(
        __int64 a1,
        _RTL_CRITICAL_SECTION *a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  const unsigned __int16 *v5; // rsi
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // r15
  _RTL_CRITICAL_SECTION_DEBUG *v11; // r13
  __int64 (__fastcall ***v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v13)(_QWORD, GUID *, __int64 *); // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CMagnifierVoicesSingleton *v15; // rcx
  int matched; // r14d
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, BSTR *); // rsi
  BSTR v19; // rbx
  int (__fastcall *v20)(BSTR, HSTRING, HSTRING *); // rsi
  PCWSTR v21; // rax
  int v22; // edx
  __int64 (__fastcall *v23)(_QWORD, GUID *, __int64 *); // rbx
  const unsigned __int16 *v24; // rax
  _DWORD *v25; // rdx
  _DWORD *v26; // rdx
  _DWORD *i; // r8
  _DWORD *v28; // rcx
  __int64 v29; // rax
  const char *v30; // r9
  BSTR v31; // [rsp+20h] [rbp-88h] BYREF
  HSTRING v32; // [rsp+28h] [rbp-80h] BYREF
  HSTRING v33; // [rsp+30h] [rbp-78h] BYREF
  HSTRING v34; // [rsp+38h] [rbp-70h] BYREF
  HSTRING string; // [rsp+40h] [rbp-68h] BYREF
  __int64 v36; // [rsp+48h] [rbp-60h] BYREF
  __int128 v37; // [rsp+50h] [rbp-58h] BYREF
  __int64 v38; // [rsp+60h] [rbp-48h]
  __int64 (__fastcall ***v39)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-40h] BYREF
  int v40; // [rsp+70h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v43; // [rsp+B0h] [rbp+8h] BYREF
  const unsigned __int16 *v44; // [rsp+C0h] [rbp+18h]

  v44 = a3;
  v43 = a1;
  v5 = a3;
  string = 0LL;
  v7 = Microsoft::WRL::Wrappers::HString::Set(&string, L"NarratorTuned", 0xDu);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    v32 = 0LL;
    DebugInfo = a2->DebugInfo;
    v11 = *(_RTL_CRITICAL_SECTION_DEBUG **)&a2->LockCount;
    try
    {
      while ( DebugInfo != v11 )
      {
        v12 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&DebugInfo->Type;
        v39 = v12;
        if ( v12 )
        {
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
        }
        v34 = 0LL;
        v13 = (*v12)[8];
        WindowsDeleteString(0LL);
        v34 = 0LL;
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v13)(v12, &v34) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v34, 0LL);
          matched = SystemSettings::DataModel::CMagnifierVoicesSingleton::ComputeLocaleMatchScore(
                      v15,
                      v5,
                      StringRawBuffer);
          LODWORD(v43) = matched;
          v36 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      &v39,
                      &v36) >= 0 )
          {
            v31 = 0LL;
            v17 = v36;
            v18 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v36 + 56LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            if ( v18(v17, &v31) >= 0 )
            {
              v33 = 0LL;
              v19 = v31;
              v20 = *(int (__fastcall **)(BSTR, HSTRING, HSTRING *))(*(_QWORD *)v31 + 48LL);
              WindowsDeleteString(0LL);
              v33 = 0LL;
              if ( v20(v19, string, &v33) >= 0 )
              {
                v21 = WindowsGetStringRawBuffer(v33, 0LL);
                v22 = *v21 - 49;
                if ( *v21 == 49 )
                {
                  v22 = v21[1];
                }
                if ( !v22 )
                {
                  LODWORD(v43) = matched + 1;
                }
              }
              WindowsDeleteString(v33);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
            v5 = v44;
          }
          v23 = (*v12)[9];
          WindowsDeleteString(v32);
          v32 = 0LL;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v23)(v12, &v32) >= 0 )
          {
            v31 = 0LL;
            v24 = WindowsGetStringRawBuffer(v32, 0LL);
            if ( (int)ATL::CComBSTR::Append((ATL::CComBSTR *)&v31, v24) >= 0 )
            {
              v25 = std::make_pair<int &,ATL::CComBSTR &>(&v40, &v43, &v31);
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back((__int64 *)&v37, (__int64)v25);
              SysFreeString(bstrString);
            }
            SysFreeString(v31);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v36);
        }
        WindowsDeleteString(v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((char *)DebugInfo + 8);
      }
      v26 = (_DWORD *)v37;
      if ( (_QWORD)v37 != *((_QWORD *)&v37 + 1) )
      {
        for ( i = (_DWORD *)(v37 + 16); i != *((_DWORD **)&v37 + 1); i += 4 )
        {
          v28 = i;
          if ( *v26 >= *i )
          {
            v28 = v26;
          }
          v26 = v28;
        }
        if ( v26 != *((_DWORD **)&v37 + 1) && (int)*v26 > 0 )
        {
          v29 = *((_QWORD *)v26 + 1);
          *((_QWORD *)v26 + 1) = 0LL;
          *a4 = v29;
        }
      }
      WindowsDeleteString(v32);
      v32 = 0LL;
      if ( (_QWORD)v37 )
      {
        std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v37, *((__int64 *)&v37 + 1));
        std::_Deallocate<16>((void *)v37, (v38 - v37) & 0xFFFFFFFFFFFFFFF0uLL);
        v37 = 0LL;
        v38 = 0LL;
      }
      WindowsDeleteString(string);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v43) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x231,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                       v30);
      return (unsigned int)v43;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      476LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(string);
    return v8;
  }
  return result;
}
