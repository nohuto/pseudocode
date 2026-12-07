/*
 * XREFs of ?GetProperty@InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InitStrings@InstallConnectFOD@ContinuumSetting@SystemSettings@@AEAAJXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::GetProperty(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int inited; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // esi
  const unsigned __int16 *v10; // r8
  int String; // ebx
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  inited = SystemSettings::ContinuumSetting::InstallConnectFOD::InitStrings((SystemSettings::ContinuumSetting::InstallConnectFOD *)this);
  v8 = inited;
  if ( inited < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1494LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
      (const char *)(unsigned int)inited);
    return v8;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC378, v7) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
    if ( String < 0 )
    {
      v12 = 1498LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\continuum\\lib\\continuumsetting.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v10) )
  {
    if ( *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 63) == 4 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[37], a3);
      if ( String < 0 )
      {
        v12 = 1504LL;
        goto LABEL_6;
      }
    }
    else
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[34], a3);
      if ( String < 0 )
      {
        v12 = 1508LL;
        goto LABEL_6;
      }
    }
  }
  return 0LL;
}
