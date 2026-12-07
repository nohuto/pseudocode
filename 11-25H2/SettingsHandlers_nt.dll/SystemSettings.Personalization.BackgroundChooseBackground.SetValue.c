/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?IsStickerEditorAppEnabled@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_
 *     std::function_void___cdecl(void)_::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetValue(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        HSTRING a2)
{
  int ResourceStringById; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  const WCHAR *StringRawBuffer; // rsi
  HSTRING *v7; // r8
  const WCHAR *v9; // rax
  int v10; // eax
  const char *v11; // r9
  _BYTE *v12; // rdi
  __int64 v13; // rdx
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  char v15; // [rsp+38h] [rbp-50h]
  _BYTE v16[72]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING v18; // [rsp+98h] [rbp+10h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v19; // [rsp+A0h] [rbp+18h] BYREF
  const WCHAR *v20; // [rsp+A8h] [rbp+20h] BYREF

  v18 = a2;
  string = 0LL;
  v15 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, &v18);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 497LL;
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
  v20 = StringRawBuffer;
  WindowsDeleteString(string);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(off_18040F518, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 500LL;
    goto LABEL_5;
  }
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  v10 = CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1);
  try
  {
    if ( v10 != 2 && IsStickerEditorAppEnabled() && AreStickersOnCurrentWallpaper() )
    {
      v12 = (char *)this + 240;
      *((_BYTE *)this + 240) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18038D2C8);
      v19 = this;
      std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        (__int64)this + 312,
        &v19);
    }
    else
    {
      v12 = (char *)this + 240;
      if ( *((_BYTE *)this + 240) )
      {
        *v12 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_18038D2C8);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v19) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x20B,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v11);
    WindowsDeleteString(string);
    return (unsigned int)v19;
  }
  v19 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v19);
  v13 = lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_(
          (__int64)v16,
          (__int64)this,
          &v20,
          (__int64 *)&v19,
          (__int64 *)&string);
  std::function_void___cdecl_void__::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_((__int64)this + 248, v13);
  lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_((__int64)v16);
  if ( !*v12 )
  {
    std::_Func_class<void,>::operator()((__int64)this + 248);
  }
  (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundChooseBackground *))(*(_QWORD *)this + 16LL))(this);
  WindowsDeleteString(string);
  return 0LL;
}
