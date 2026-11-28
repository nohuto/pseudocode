/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo @ 0x180093BC8
 * Callers:
 *     ??$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA?AV?$unique_ptr@VOnecoreVoiceInformation@DataModel@SystemSettings@@U?$default_delete@VOnecoreVoiceInformation@DataModel@SystemSettings@@@std@@@0@XZ @ 0x18007818C (--$make_unique@VOnecoreVoiceInformation@DataModel@SystemSettings@@$$V$0A@@std@@YA-AV-$unique_ptr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180090344 (--$GetActivationFactory@V-$ComPtr@UIInstalledVoicesStatic@SpeechSynthesis@Media@Windows@@@WRL@Mi.c)
 *     ??$_Emplace_reallocate@AEBV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@AEAAPEAV?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEAV234@AEBV234@@Z @ 0x180090950 (--$_Emplace_reallocate@AEBV-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Micro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall SystemSettings::DataModel::_anonymous_namespace_::_GetAllOnecoreVoiceInfo(_QWORD *a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64 *); // rdi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  unsigned int i; // r14d
  __int64 v12; // rbx
  int (__fastcall *v13)(__int64, _QWORD, __int64 *); // rdi
  _QWORD *v14; // rdx
  int v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v20; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v18 = 0LL;
  v16 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.Media.SpeechSynthesis.SpeechSynthesizer", 0x2Fu, &v20, (HSTRING *)&v19) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IInstalledVoicesStatic>>(
         v19,
         &v18);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v5 = v18;
    v6 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 48LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v7 = v6(v5, &v16);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v15 = 0;
      v9 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 56LL))(v16, &v15);
      v10 = v9;
      if ( v9 >= 0 )
      {
        for ( i = 0; i < v15; ++i )
        {
          v17 = 0LL;
          v12 = v16;
          v13 = *(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
          if ( v13(v12, i, &v17) >= 0 )
          {
            v14 = (_QWORD *)a1[1];
            if ( v14 == (_QWORD *)a1[2] )
            {
              std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Emplace_reallocate<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation> const &>(
                a1,
                (__int64)v14,
                &v17);
            }
            else
            {
              *v14 = v17;
              if ( v17 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
              a1[1] += 8LL;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x440,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)(unsigned int)v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        return v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x43C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
        (const char *)(unsigned int)v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      return v8;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    return v3;
  }
}
