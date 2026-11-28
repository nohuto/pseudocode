/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18017B8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18005B7BC (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006C7F0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x1800AEAD8 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     std::function_void___cdecl(void)_::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_ @ 0x18016E3B4 (std--function_void___cdecl(void)_--operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x18016E470 (std--function_void___cdecl(void)_--operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_.c)
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_ @ 0x180170D1C (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--_lambda_be78f9064c4d72fb5d5e93aa094153d7_.c)
 *     _lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_ @ 0x180171A60 (_lambda_be78f9064c4d72fb5d5e93aa094153d7_--__lambda_be78f9064c4d72fb5d5e93aa094153d7_.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x1801737B4 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x18017882C (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned int v11; // r8d
  const char *v12; // r9
  _BYTE *v13; // rdi
  __int64 v14; // rdx
  HSTRING string; // [rsp+30h] [rbp-58h] BYREF
  char v16; // [rsp+38h] [rbp-50h]
  _BYTE v17[72]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  HSTRING v19; // [rsp+98h] [rbp+10h] BYREF
  SystemSettings::Personalization::BackgroundChooseBackground *v20; // [rsp+A0h] [rbp+18h] BYREF
  const WCHAR *v21; // [rsp+A8h] [rbp+20h] BYREF

  v19 = a2;
  string = 0LL;
  v16 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, &v19);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 497LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    return v4;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v21 = StringRawBuffer;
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
      v13 = (char *)this + 240;
      *((_BYTE *)this + 240) = 1;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18038D2C8, v11);
      v20 = this;
      std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        (__int64)this + 312,
        &v20);
    }
    else
    {
      v13 = (char *)this + 240;
      if ( *((_BYTE *)this + 240) )
      {
        *v13 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18038D2C8, v11);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x20B,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v12);
    WindowsDeleteString(string);
    return (unsigned int)v20;
  }
  v20 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
  v14 = lambda_be78f9064c4d72fb5d5e93aa094153d7_::_lambda_be78f9064c4d72fb5d5e93aa094153d7_(
          (__int64)v17,
          (__int64)this,
          &v21,
          (__int64 *)&v20,
          (__int64 *)&string);
  std::function_void___cdecl_void__::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_((__int64)this + 248, v14);
  lambda_be78f9064c4d72fb5d5e93aa094153d7_::__lambda_be78f9064c4d72fb5d5e93aa094153d7_((__int64)v17);
  if ( !*v13 )
    std::_Func_class<void,>::operator()((__int64)this + 248);
  (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundChooseBackground *))(*(_QWORD *)this + 16LL))(this);
  WindowsDeleteString(string);
  return 0LL;
}
