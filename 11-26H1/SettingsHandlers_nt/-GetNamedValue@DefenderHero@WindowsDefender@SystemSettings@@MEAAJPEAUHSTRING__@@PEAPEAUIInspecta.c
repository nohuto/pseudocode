/*
 * XREFs of ?GetNamedValue@DefenderHero@WindowsDefender@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F2190
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021610 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ @ 0x1801F1F54 (-Evaluate@DefenderHero@WindowsDefender@SystemSettings@@IEAAJXZ.c)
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
  const WCHAR *v9; // rcx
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
      SystemSettings::WindowsDefender::DefenderHero::Evaluate(this);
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
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)StringRawBuffer,
                               v12,
                               v7);
        if ( ResourceStringById >= 0 )
        {
          v9 = *(const WCHAR **)v12;
LABEL_11:
          String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a3);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
          return String;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBB,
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
