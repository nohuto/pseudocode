/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsStickerEditorAppEnabled@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _lambda_940fbba7b5027e80c472a6740593c26c_::__lambda_940fbba7b5027e80c472a6740593c26c_
 *     _lambda_940fbba7b5027e80c472a6740593c26c_::_lambda_940fbba7b5027e80c472a6740593c26c_
 *     std::function_void___cdecl(void)_::operator___lambda_940fbba7b5027e80c472a6740593c26c__0_
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        HSTRING a2)
{
  int ResourceStringById; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v7; // r8
  const WCHAR *v9; // rax
  int v10; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v11; // r8
  const char *v12; // r9
  _BYTE *v13; // rbx
  __int64 v14; // rax
  HSTRING string; // [rsp+30h] [rbp-68h] BYREF
  char v16; // [rsp+38h] [rbp-60h]
  __int128 v17; // [rsp+40h] [rbp-58h] BYREF
  const WCHAR *v18; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v19[40]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_QWORD *)&v17 = a2;
  string = 0LL;
  v16 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, (HSTRING *)&v17);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 1089LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v18 = StringRawBuffer;
  WindowsDeleteString(string);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(off_18040F4E8, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 1092LL;
    goto LABEL_5;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  v10 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1);
  try
  {
    if ( v10 != 2 && IsStickerEditorAppEnabled() && AreStickersOnCurrentWallpaper() )
    {
      v13 = (char *)this + 256;
      *((_BYTE *)this + 256) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18038D2C8);
      *(_QWORD *)&v17 = this;
      std::function_void___cdecl_void__::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_(
        (__int64)this + 328,
        &v17);
    }
    else
    {
      v13 = (char *)this + 256;
      if ( *((_BYTE *)this + 256) )
      {
        *v13 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18038D2C8);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v17) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x45B,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v12);
    WindowsDeleteString(string);
    return (unsigned int)v17;
  }
  v17 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v17,
                     (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                     v11);
  v14 = lambda_940fbba7b5027e80c472a6740593c26c_::_lambda_940fbba7b5027e80c472a6740593c26c_(
          (__int64)v19,
          &v18,
          (__int64 *)&string,
          &v17);
  std::function_void___cdecl_void__::operator___lambda_940fbba7b5027e80c472a6740593c26c__0_((__int64)this + 264, v14);
  lambda_940fbba7b5027e80c472a6740593c26c_::__lambda_940fbba7b5027e80c472a6740593c26c_((__int64)v19);
  if ( !*v13 )
  {
    std::_Func_class<void,>::operator()((__int64)this + 264);
  }
  WindowsDeleteString(string);
  return 0LL;
}
