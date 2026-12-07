/*
 * XREFs of ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::WindowsDefender::DefenderHero::GetNamedValue(
        HSTRING *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  WCHAR *StringRawBuffer; // rbx
  unsigned __int16 **v7; // r8
  int ResourceStringById; // eax
  const unsigned __int16 *v9; // rcx
  unsigned int String; // ebx
  unsigned __int16 v12[4]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h]
  __int64 v14; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  UINT32 length; // [rsp+60h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E9388, (const unsigned __int16 *)a3) )
  {
    if ( !this[26] )
    {
      SystemSettings::WindowsDefender::DefenderHero::Evaluate(this);
    }
    *(_QWORD *)v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    length = 0;
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(this[26], &length);
    if ( StringRawBuffer )
    {
      if ( length )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
        v13 = -1LL;
        v14 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(StringRawBuffer, (char **)v12, v7);
        if ( ResourceStringById >= 0 )
        {
          v9 = *(const unsigned __int16 **)v12;
LABEL_11:
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
          return String;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          187LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defenderhero.cpp",
          (const char *)(unsigned int)ResourceStringById);
      }
    }
    else
    {
      StringRawBuffer = (WCHAR *)&LocaleName;
    }
    v9 = StringRawBuffer;
    goto LABEL_11;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
