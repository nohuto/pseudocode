/*
 * XREFs of ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::ComputeLocaleMatchScore(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 **v4; // rax
  _WORD *v5; // r9
  unsigned __int16 *v6; // rdx
  unsigned __int16 **v7; // rax
  _WORD *v8; // r9
  unsigned __int16 *v9; // rdx
  void **v10; // r8
  void **v11; // rcx
  unsigned int v12; // ebx
  void **v13; // r8
  void **v14; // rcx
  void **v15; // r8
  void **v16; // rcx
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  void *v20[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h]
  void *v22[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+78h] [rbp-88h]
  void *v24[4]; // [rsp+80h] [rbp-80h] BYREF
  void *v25[4]; // [rsp+A0h] [rbp-60h] BYREF
  void *v26[4]; // [rsp+C0h] [rbp-40h] BYREF
  void *v27[4]; // [rsp+E0h] [rbp-20h] BYREF

  std::wstring::wstring(v22, a2);
  std::wstring::wstring(v20, a3);
  v4 = (unsigned __int16 **)std::wstring::end(v22, &v18);
  v6 = (unsigned __int16 *)v22;
  if ( v23 > 7 )
  {
    v6 = (unsigned __int16 *)v22[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v19,
    v6,
    *v4,
    v5,
    _o_towlower);
  v7 = (unsigned __int16 **)std::wstring::end(v20, &v19);
  v9 = (unsigned __int16 *)v20;
  if ( v21 > 7 )
  {
    v9 = (unsigned __int16 *)v20[0];
  }
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v18,
    v9,
    *v7,
    v8,
    _o_towlower);
  v10 = v20;
  if ( v21 > 7 )
  {
    v10 = (void **)v20[0];
  }
  v11 = v22;
  if ( v23 > 7 )
  {
    v11 = (void **)v22[0];
  }
  v12 = 0;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v11, (__int64)v22[2], v10, (__int64)v20[2]) )
  {
    v12 = 100;
  }
  else
  {
    std::wstring::substr((__int64)v22, v25, 0LL, 2uLL);
    std::wstring::substr((__int64)v20, v24, 0LL, 2uLL);
    v13 = v24;
    if ( v24[3] > (void *)7 )
    {
      v13 = (void **)v24[0];
    }
    v14 = v25;
    if ( v25[3] > (void *)7 )
    {
      v14 = (void **)v25[0];
    }
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v14, (__int64)v25[2], v13, (__int64)v24[2]) )
    {
      std::wstring::_Tidy_deallocate(v24);
      std::wstring::_Tidy_deallocate(v25);
      v12 = 20;
    }
    else
    {
      std::wstring::substr((__int64)v22, v27, 3uLL, 2uLL);
      std::wstring::substr((__int64)v20, v26, 3uLL, 2uLL);
      v15 = v26;
      if ( v26[3] > (void *)7 )
      {
        v15 = (void **)v26[0];
      }
      v16 = v27;
      if ( v27[3] > (void *)7 )
      {
        v16 = (void **)v27[0];
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v16, (__int64)v27[2], v15, (__int64)v26[2]) )
      {
        std::wstring::_Tidy_deallocate(v26);
        std::wstring::_Tidy_deallocate(v27);
        std::wstring::_Tidy_deallocate(v24);
        std::wstring::_Tidy_deallocate(v25);
        v12 = 10;
      }
      else
      {
        std::wstring::_Tidy_deallocate(v26);
        std::wstring::_Tidy_deallocate(v27);
        std::wstring::_Tidy_deallocate(v24);
        std::wstring::_Tidy_deallocate(v25);
      }
    }
  }
  std::wstring::_Tidy_deallocate(v20);
  std::wstring::_Tidy_deallocate(v22);
  return v12;
}
