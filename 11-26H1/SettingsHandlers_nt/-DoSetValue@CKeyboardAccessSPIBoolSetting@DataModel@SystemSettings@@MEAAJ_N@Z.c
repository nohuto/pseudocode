/*
 * XREFs of ?DoSetValue@CKeyboardAccessSPIBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180074600
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_ @ 0x1800731EC (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagSTICKYKEYS_58_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_ @ 0x180073244 (SystemSettings--DataModel--_anonymous_namespace_--GetKeyState_tagTOGGLEKEYS_52_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_ @ 0x1800736EC (SystemSettings--DataModel--_anonymous_namespace_--SetKeyFlag_tagFILTERKEYS_50_51_.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool @ 0x18007484C (SystemSettings--DataModel--_anonymous_namespace_--GetFlagsFromBool.c)
 *     ?DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091AF0 (-DoSetValue@CInBoxATRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting::DoSetValue(
        SystemSettings::DataModel::CKeyboardAccessSPIBoolSetting *this,
        char a2)
{
  int v4; // edx
  __int64 v5; // r8
  const char *v6; // r9
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 pvParam; // [rsp+30h] [rbp+8h] BYREF

  try
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 11) + 64LL);
    if ( v4 )
    {
      if ( v4 == 1 )
      {
        SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(8u, a2);
        pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
        LOBYTE(v5) = a2;
        HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 8LL, v5);
        if ( !SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x5D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
            v6);
        pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
        LOBYTE(v7) = a2;
        HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 8LL, v7);
        if ( !SystemParametersInfoW(0x35u, 8u, &pvParam, 3u) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x5D,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
            v8);
      }
    }
    else
    {
      SystemSettings::DataModel::_anonymous_namespace_::SetKeyFlag_tagFILTERKEYS_50_51_(0x10u, a2);
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagSTICKYKEYS_58_();
      LOBYTE(v9) = a2;
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16LL, v9);
      if ( !SystemParametersInfoW(0x3Bu, 8u, &pvParam, 3u) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v10);
      pvParam = SystemSettings::DataModel::_anonymous_namespace_::GetKeyState_tagTOGGLEKEYS_52_();
      LOBYTE(v11) = a2;
      HIDWORD(pvParam) = SystemSettings::DataModel::_anonymous_namespace_::GetFlagsFromBool(HIDWORD(pvParam), 16LL, v11);
      if ( !SystemParametersInfoW(0x35u, 8u, &pvParam, 3u) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x5D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
          v12);
    }
    SystemSettings::DataModel::CInBoxATRegBoolSetting::DoSetValue(this, a2);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E7,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\keyboardaid.cpp",
                           v13);
  }
  return result;
}
