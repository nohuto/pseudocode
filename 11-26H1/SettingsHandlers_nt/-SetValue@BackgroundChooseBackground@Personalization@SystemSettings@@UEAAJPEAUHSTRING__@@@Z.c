/*
 * XREFs of ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124420
 * Callers:
 *     <none>
 * Callees:
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021DD0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18005B7F0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     std::function_void___cdecl(void)_::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_ @ 0x1801163AC (std--function_void___cdecl(void)_--operator___lambda_c20e158b26d3c3a551794308215b36f2__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x180116470 (std--function_void___cdecl(void)_--operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_.c)
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::_lambda_c20e158b26d3c3a551794308215b36f2_ @ 0x180119094 (_lambda_c20e158b26d3c3a551794308215b36f2_--_lambda_c20e158b26d3c3a551794308215b36f2_.c)
 *     _lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_ @ 0x180119EEC (_lambda_c20e158b26d3c3a551794308215b36f2_--__lambda_c20e158b26d3c3a551794308215b36f2_.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x18011BE20 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x180121398 (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  _QWORD *v13; // rax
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
    v5 = 450LL;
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
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_1803934B0, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 453LL;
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
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030F398);
      v13 = _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v20, (__int64)this);
      std::function_void___cdecl_void__::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_(
        (__int64)this + 312,
        v13);
    }
    else
    {
      v12 = (char *)this + 240;
      if ( *((_BYTE *)this + 240) )
      {
        *v12 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030F398);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v20) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1DC,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v11);
    WindowsDeleteString(string);
    return (unsigned int)v20;
  }
  v20 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
  v14 = lambda_c20e158b26d3c3a551794308215b36f2_::_lambda_c20e158b26d3c3a551794308215b36f2_(
          (__int64)v17,
          (__int64)this,
          &v21,
          (__int64 *)&v20,
          (__int64)&string);
  std::function_void___cdecl_void__::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_((__int64)this + 248, v14);
  lambda_c20e158b26d3c3a551794308215b36f2_::__lambda_c20e158b26d3c3a551794308215b36f2_((__int64)v17);
  if ( !*v12 )
    std::_Func_class<void,>::operator()((__int64)this + 248);
  (*(void (__fastcall **)(SystemSettings::Personalization::BackgroundChooseBackground *))(*(_QWORD *)this + 16LL))(this);
  WindowsDeleteString(string);
  return 0LL;
}
