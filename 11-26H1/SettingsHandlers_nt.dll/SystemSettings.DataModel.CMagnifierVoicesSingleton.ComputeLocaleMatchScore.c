/*
 * XREFs of ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::ComputeLocaleMatchScore(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rax
  unsigned __int16 *v5; // rax
  const wchar_t *v6; // rax
  const wchar_t *v7; // r8
  unsigned int v8; // ebx
  const wchar_t *v9; // rax
  const wchar_t *v10; // r8
  const wchar_t *v11; // rax
  const wchar_t *v12; // r8
  __int64 v14; // [rsp+30h] [rbp-79h] BYREF
  _BYTE v15[16]; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+48h] [rbp-61h]
  _BYTE v17[16]; // [rsp+58h] [rbp-51h] BYREF
  size_t v18; // [rsp+68h] [rbp-41h]
  _BYTE v19[16]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v20; // [rsp+88h] [rbp-21h]
  _BYTE v21[16]; // [rsp+98h] [rbp-11h] BYREF
  size_t v22; // [rsp+A8h] [rbp-1h]
  _BYTE v23[16]; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v24; // [rsp+C8h] [rbp+1Fh]
  _BYTE v25[16]; // [rsp+D8h] [rbp+2Fh] BYREF
  size_t v26; // [rsp+E8h] [rbp+3Fh]

  std::wstring::wstring((__int64)v17, (__int64)a2);
  std::wstring::wstring((__int64)v15, (__int64)a3);
  v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v14,
    v4,
    &v4[v18],
    v4,
    _o_towlower);
  v5 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v14,
    v5,
    &v5[v16],
    v5,
    _o_towlower);
  std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
  v6 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
  v8 = 0;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(v6, v18, v7, v16) )
  {
    v8 = 100;
  }
  else
  {
    std::wstring::substr((__int64)v17, (__int64)v21, 0LL, 2uLL);
    std::wstring::substr((__int64)v15, (__int64)v19, 0LL, 2uLL);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    v9 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v21);
    if ( std::_Traits_equal<std::char_traits<unsigned short>>(v9, v22, v10, v20) )
    {
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v21);
      v8 = 20;
    }
    else
    {
      std::wstring::substr((__int64)v17, (__int64)v25, 3uLL, 2uLL);
      std::wstring::substr((__int64)v15, (__int64)v23, 3uLL, 2uLL);
      std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v23);
      v11 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v25);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v11, v26, v12, v24) )
      {
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v21);
        v8 = 10;
      }
      else
      {
        std::wstring::_Tidy_deallocate((__int64)v23);
        std::wstring::_Tidy_deallocate((__int64)v25);
        std::wstring::_Tidy_deallocate((__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v21);
      }
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v17);
  return v8;
}
