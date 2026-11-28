/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice @ 0x1800930F4
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::FilterValidOnecoreVoiceInfo @ 0x1800921D4 (SystemSettings--DataModel--_anonymous_namespace_--FilterValidOnecoreVoiceInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180020C1C (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WaitForCompletion@PEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z @ 0x18009057C (--$WaitForCompletion@PEAU-$IAsyncOperation@PEAVSpeechSynthesisStream@SpeechSynthesis@Media@Windo.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::IsFunctionalVoice(__int64 a1)
{
  int v2; // eax
  __int64 (__fastcall *v3)(__int64, __int64, _QWORD); // rbx
  int v4; // eax
  __int64 (__fastcall ***v5)(_QWORD, GUID *, __int64 *); // rdi
  DWORD v6; // edx
  int v7; // r8d
  int v8; // ebx
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-40h] BYREF
  __int64 v11; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 64LL))(a1);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1110LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)v2,
      (int)v10);
  v10 = 0LL;
  v3 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)a1 + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, (PCWSTR)L" ", 2u, 1u);
  v4 = v3(a1, v13, &v10);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1113LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)v4,
      (int)v10);
  if ( !v10 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1114LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)0x80004005LL,
      0);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v5 = v10;
  v8 = wil::details::WaitForCompletion<Windows::Foundation::IAsyncOperation<Windows::Media::SpeechSynthesis::SpeechSynthesisStream *> *>(
         v10,
         v6,
         v7);
  if ( v8 >= 0 )
    v8 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64 *))(*v5)[8])(v5, &v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x45D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v8 != -2147024894;
}
