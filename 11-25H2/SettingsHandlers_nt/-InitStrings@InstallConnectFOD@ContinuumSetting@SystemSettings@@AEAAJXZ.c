/*
 * XREFs of ?InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x180248278
 * Callers:
 *     ?GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1802479C0 (-GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInsp.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180036B70 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18009E468 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::InitStrings(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this)
{
  char *v2; // rbx
  unsigned __int16 **v3; // r8
  int ResourceStringById; // ebx
  __int64 v5; // rdx
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 320) )
  {
    v2 = (char *)this + 272;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 272);
    *((_QWORD *)v2 + 1) = -1LL;
    *((_QWORD *)v2 + 2) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_ActionDescription",
                           (const unsigned __int16 *)v2,
                           v3);
    if ( ResourceStringById < 0 )
    {
      v5 = 1540LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)ResourceStringById);
      return (unsigned int)ResourceStringById;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 296);
    *((_QWORD *)this + 38) = -1LL;
    *((_QWORD *)this + 39) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFODRestart_ActionDescription",
                           (const unsigned __int16 *)this + 148,
                           v7);
    if ( ResourceStringById < 0 )
    {
      v5 = 1541LL;
      goto LABEL_4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
    *((_QWORD *)this + 32) = -1LL;
    *((_QWORD *)this + 33) = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Continuum_InstallConnectFOD_LinkText",
                           (const unsigned __int16 *)this + 124,
                           v8);
    if ( ResourceStringById < 0 )
    {
      v5 = 1548LL;
      goto LABEL_4;
    }
    *((_BYTE *)this + 320) = 1;
  }
  return 0LL;
}
