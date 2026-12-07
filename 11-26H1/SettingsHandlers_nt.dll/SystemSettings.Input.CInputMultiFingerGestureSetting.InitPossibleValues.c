/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 * Callees:
 *     ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z
 *     ??$_Destroy_range@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@YAXPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV123@AEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@0@@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAAEAUTouchpadResourceMappingEntry@Input@SystemSettings@@AEBU234@@Z
 *     ??$_Emplace_reallocate@AEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@QEAU234@AEBU234@@Z
 *     ??$_Emplace_reallocate@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@AEAAPEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAV234@$$QEAV234@@Z
 *     ??$construct@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V123@@?$_Default_allocator_traits@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@SAXAEAV?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@1@QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$QEAV345@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Tidy@?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@AEAAXXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r13
  void *v3; // r8
  unsigned __int64 v4; // rdx
  char *v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  const char *v7; // r9
  int ShouldAddCustomEntry; // eax
  const char *v9; // r9
  unsigned int v10; // esi
  __int64 result; // rax
  __int128 *v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  WCHAR **v16; // rdi
  WCHAR **v17; // r14
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  __int64 v20; // rcx
  unsigned int v21; // esi
  _QWORD *v22; // rdx
  __int64 v23; // r9
  unsigned __int16 v24[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+30h] [rbp-48h]
  __int128 v27; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v30; // [rsp+80h] [rbp+8h] BYREF
  void *v31; // [rsp+88h] [rbp+10h] BYREF

  try
  {
    *((_BYTE *)this + 296) = 0;
    v2 = *((_QWORD *)this + 11);
    v3 = *(void **)(v2 + 40);
    v4 = *(unsigned int *)(v2 + 48);
    v27 = 0LL;
    v28 = 0LL;
    v31 = v3;
    v30 = (__int64)v3 + 16 * (unsigned int)v4;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct_n<SystemSettings::Input::TouchpadResourceMappingEntry const *,SystemSettings::Input::TouchpadResourceMappingEntry const *>(
      &v27,
      v4,
      &v31,
      &v30);
    v5 = (char *)this + 240;
    if ( (__int128 *)((char *)this + 240) != &v27 )
    {
      std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)this + 240);
      *(_OWORD *)v5 = v27;
      *((_QWORD *)this + 32) = v28;
      v27 = 0LL;
      v28 = 0LL;
    }
    std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy((__int64)&v27);
  }
  catch ( ... )
  {
    LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x35,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                     v7);
    return (unsigned int)v30;
  }
  LOBYTE(v30) = 0;
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v6,
                           *(_DWORD *)(v2 + 24),
                           (char *)&v30);
  v10 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    try
    {
      if ( (_BYTE)v30 )
      {
        v12 = (__int128 *)(v2 + 56);
        v13 = *((_QWORD *)v5 + 1);
        if ( v13 == *((_QWORD *)v5 + 2) )
        {
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_reallocate<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
            (void **)v5,
            v13,
            v12);
        }
        else
        {
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Emplace_back_with_unused_capacity<SystemSettings::Input::TouchpadResourceMappingEntry const &>(
            (__int64)v5,
            (_OWORD *)(v2 + 56),
            (__int64)v12);
        }
      }
      v14 = *((_QWORD *)this + 34);
      v15 = *((_QWORD *)this + 33);
      if ( v15 != v14 )
      {
        std::_Destroy_range<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>(
          v15,
          v14);
        *((_QWORD *)this + 34) = *((_QWORD *)this + 33);
      }
      v16 = (WCHAR **)*((_QWORD *)this + 30);
      v17 = (WCHAR **)*((_QWORD *)this + 31);
      while ( v16 != v17 )
      {
        *(_QWORD *)v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v16, (char **)v24, v18);
        v21 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            71LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
            (const char *)(unsigned int)ResourceStringById);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
          result = v21;
          goto LABEL_33;
        }
        v22 = (_QWORD *)*((_QWORD *)this + 34);
        if ( v22 == *((_QWORD **)this + 35) )
        {
          std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::_Emplace_reallocate<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            (__int64 *)this + 33,
            (__int64)v22,
            (__int64 *)v24);
        }
        else
        {
          std::_Default_allocator_traits<std::allocator<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::construct<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
            v20,
            v22,
            (__int64 *)v24);
          *(_QWORD *)(v23 + 8) += 24LL;
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v16 += 2;
      }
      *((_BYTE *)this + 296) = 1;
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v30) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0x4B,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                       v9);
      result = (unsigned int)v30;
    }
LABEL_33:
    ;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v10;
  }
  return result;
}
