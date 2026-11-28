/*
 * XREFs of ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18007E078
 * Callers:
 *     ?RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x18007DE70 (-RetrieveDefaultVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x18001EE88 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800432A8 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180075C74 (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU?$pair@HVCComBSTR@ATL@@@0@QEAU10@AEAV?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@0@@Z @ 0x180076FF8 (--$_Destroy_range@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@std@@@std@@YAXPEAU-$pair@HVCComBST.c)
 *     ??$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA?AU?$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z @ 0x180078160 (--$make_pair@AEAHAEAVCComBSTR@ATL@@@std@@YA-AU-$pair@HVCComBSTR@ATL@@@0@AEAHAEAVCComBSTR@ATL@@@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180079B88 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x180079CC4 (-ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x180080B4C (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::RetrieveDefaultVoiceInternal(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        _QWORD *a4)
{
  const unsigned __int16 *v5; // rsi
  HRESULT v7; // eax
  unsigned __int32 v8; // ebx
  __int64 result; // rax
  __int64 (__fastcall ****v10)(_QWORD, GUID *, __int64 *); // r15
  __int64 (__fastcall ****v11)(_QWORD, GUID *, __int64 *); // r13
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
  __int64 (__fastcall *v22)(_QWORD, GUID *, __int64 *); // rbx
  const unsigned __int16 *v23; // rax
  _DWORD *v24; // rdx
  _DWORD *v25; // rdx
  _DWORD *i; // r8
  _DWORD *v27; // rcx
  __int64 v28; // rax
  const char *v29; // r9
  BSTR v30; // [rsp+20h] [rbp-88h] BYREF
  HSTRING v31; // [rsp+28h] [rbp-80h] BYREF
  HSTRING v32; // [rsp+30h] [rbp-78h] BYREF
  HSTRING v33; // [rsp+38h] [rbp-70h] BYREF
  HSTRING string; // [rsp+40h] [rbp-68h] BYREF
  __int64 v35; // [rsp+48h] [rbp-60h] BYREF
  __int128 v36; // [rsp+50h] [rbp-58h] BYREF
  __int64 v37; // [rsp+60h] [rbp-48h]
  __int64 (__fastcall ***v38)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-40h] BYREF
  int v39; // [rsp+70h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  __int64 v42; // [rsp+B0h] [rbp+8h] BYREF
  const unsigned __int16 *v43; // [rsp+C0h] [rbp+18h]

  v43 = a3;
  v42 = a1;
  v5 = a3;
  string = 0LL;
  v7 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *a4 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v31 = 0LL;
    v10 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))a2;
    v11 = *(__int64 (__fastcall *****)(_QWORD, GUID *, __int64 *))(a2 + 8);
    try
    {
      while ( v10 != v11 )
      {
        v12 = *v10;
        v38 = v12;
        if ( v12 )
          ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v12)[1])(v12);
        v33 = 0LL;
        v13 = (*v12)[8];
        WindowsDeleteString(0LL);
        v33 = 0LL;
        if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v13)(v12, &v33) >= 0 )
        {
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v33, 0LL);
          matched = SystemSettings::DataModel::CMagnifierVoicesSingleton::ComputeLocaleMatchScore(
                      v15,
                      v5,
                      StringRawBuffer);
          LODWORD(v42) = matched;
          v35 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      &v38,
                      &v35) >= 0 )
          {
            v30 = 0LL;
            v17 = v35;
            v18 = *(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v35 + 56LL);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            if ( v18(v17, &v30) >= 0 )
            {
              v32 = 0LL;
              v19 = v30;
              v20 = *(int (__fastcall **)(BSTR, HSTRING, HSTRING *))(*(_QWORD *)v30 + 48LL);
              WindowsDeleteString(0LL);
              v32 = 0LL;
              if ( v20(v19, string, &v32) >= 0 )
              {
                v21 = WindowsGetStringRawBuffer(v32, 0LL);
                if ( *v21 == 49 && !v21[1] )
                  LODWORD(v42) = matched + 1;
              }
              WindowsDeleteString(v32);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
            v5 = v43;
          }
          v22 = (*v12)[9];
          WindowsDeleteString(v31);
          v31 = 0LL;
          if ( ((int (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING *))v22)(v12, &v31) >= 0 )
          {
            v30 = 0LL;
            v23 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v31, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v30, v23) >= 0 )
            {
              v24 = std::make_pair<int &,ATL::CComBSTR &>(&v39, &v42, (const struct ATL::CComBSTR *)&v30);
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v36, v24);
              SysFreeString(bstrString);
            }
            SysFreeString(v30);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
        }
        WindowsDeleteString(v33);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v38);
        ++v10;
      }
      v25 = (_DWORD *)v36;
      if ( (_QWORD)v36 != *((_QWORD *)&v36 + 1) )
      {
        for ( i = (_DWORD *)(v36 + 16); i != *((_DWORD **)&v36 + 1); i += 4 )
        {
          v27 = i;
          if ( *v25 >= *i )
            v27 = v25;
          v25 = v27;
        }
        if ( v25 != *((_DWORD **)&v36 + 1) && (int)*v25 > 0 )
        {
          v28 = *((_QWORD *)v25 + 1);
          *((_QWORD *)v25 + 1) = 0LL;
          *a4 = v28;
        }
      }
      WindowsDeleteString(v31);
      v31 = 0LL;
      if ( (_QWORD)v36 )
      {
        std::_Destroy_range<std::allocator<std::pair<int,ATL::CComBSTR>>>(v36, *((__int64 *)&v36 + 1));
        std::_Deallocate<16>((void *)v36, (v37 - v36) & 0xFFFFFFFFFFFFFFF0uLL);
        v36 = 0LL;
        v37 = 0LL;
      }
      WindowsDeleteString(string);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v42) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x39F,
                       (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
                       v29);
      return (unsigned int)v42;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x348,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\magnifier.cpp",
      (const char *)(unsigned int)v7);
    WindowsDeleteString(string);
    return v8;
  }
  return result;
}
