/*
 * XREFs of ?ComputeLocaleMatchScore@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800D21AC
 * Callers:
 *     ?RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800DA6B4 (-RetrieveDefaultVoiceInternal@CMagnifierVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vec.c)
 *     ?RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E53E4 (-RetrieveDefaultVoiceInternal@CNarratorVoicesSingleton@DataModel@SystemSettings@@AEAAJAEBV-$vect.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x1800427A4 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180094700 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800CE818 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1800DD92C (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSingleton::ComputeLocaleMatchScore(
        SystemSettings::DataModel::CMagnifierVoicesSingleton *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v4; // r8
  void **v5; // r9
  unsigned __int16 **v6; // rax
  _WORD *v7; // r9
  unsigned __int16 *v8; // rdx
  __int64 v9; // r8
  void **v10; // r9
  unsigned __int16 **v11; // rax
  _WORD *v12; // r9
  unsigned __int16 *v13; // rdx
  void **v14; // r8
  void **v15; // rcx
  unsigned int v16; // ebx
  void **v17; // r8
  void **v18; // rcx
  void **v19; // r8
  void **v20; // rcx
  __int64 v22; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h] BYREF
  void *v24[3]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v25; // [rsp+58h] [rbp-A8h]
  void *v26[3]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp-88h]
  void *v28[4]; // [rsp+80h] [rbp-80h] BYREF
  void *v29[4]; // [rsp+A0h] [rbp-60h] BYREF
  void *v30[4]; // [rsp+C0h] [rbp-40h] BYREF
  void *v31[4]; // [rsp+E0h] [rbp-20h] BYREF

  std::wstring::wstring(v26, a2);
  std::wstring::wstring(v24, a3);
  v5 = v26;
  if ( v27 > 7 )
    v5 = (void **)v26[0];
  v6 = (unsigned __int16 **)std::wstring::end(v26, &v22, v4, v5);
  v8 = (unsigned __int16 *)v26;
  if ( v27 > 7 )
    v8 = (unsigned __int16 *)v26[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v23,
    v8,
    *v6,
    v7,
    _o_towlower);
  v10 = v24;
  if ( v25 > 7 )
    v10 = (void **)v24[0];
  v11 = (unsigned __int16 **)std::wstring::end(v24, &v23, v9, v10);
  v13 = (unsigned __int16 *)v24;
  if ( v25 > 7 )
    v13 = (unsigned __int16 *)v24[0];
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v22,
    v13,
    *v11,
    v12,
    _o_towlower);
  v14 = v24;
  if ( v25 > 7 )
    v14 = (void **)v24[0];
  v15 = v26;
  if ( v27 > 7 )
    v15 = (void **)v26[0];
  v16 = 0;
  if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v15, (__int64)v26[2], v14, (__int64)v24[2]) )
  {
    v16 = 100;
  }
  else
  {
    std::wstring::substr((__int64)v26, v29, 0LL, 2uLL);
    std::wstring::substr((__int64)v24, v28, 0LL, 2uLL);
    v17 = v28;
    if ( v28[3] > (void *)7 )
      v17 = (void **)v28[0];
    v18 = v29;
    if ( v29[3] > (void *)7 )
      v18 = (void **)v29[0];
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v18, (__int64)v29[2], v17, (__int64)v28[2]) )
    {
      std::wstring::_Tidy_deallocate(v28);
      std::wstring::_Tidy_deallocate(v29);
      v16 = 20;
    }
    else
    {
      std::wstring::substr((__int64)v26, v31, 3uLL, 2uLL);
      std::wstring::substr((__int64)v24, v30, 3uLL, 2uLL);
      v19 = v30;
      if ( v30[3] > (void *)7 )
        v19 = (void **)v30[0];
      v20 = v31;
      if ( v31[3] > (void *)7 )
        v20 = (void **)v31[0];
      if ( std::_Traits_equal<std::char_traits<unsigned short>>((__int64)v20, (__int64)v31[2], v19, (__int64)v30[2]) )
      {
        std::wstring::_Tidy_deallocate(v30);
        std::wstring::_Tidy_deallocate(v31);
        std::wstring::_Tidy_deallocate(v28);
        std::wstring::_Tidy_deallocate(v29);
        v16 = 10;
      }
      else
      {
        std::wstring::_Tidy_deallocate(v30);
        std::wstring::_Tidy_deallocate(v31);
        std::wstring::_Tidy_deallocate(v28);
        std::wstring::_Tidy_deallocate(v29);
      }
    }
  }
  std::wstring::_Tidy_deallocate(v24);
  std::wstring::_Tidy_deallocate(v26);
  return v16;
}
