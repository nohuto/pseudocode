/*
 * XREFs of ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z @ 0x18001259C (--0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU-$_Task_impl@V-$cloud_store_data@UMultiTa.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x18005B7F0 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 *     std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_ @ 0x180116244 (std--function_void___cdecl(void)_--operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_ @ 0x180116308 (std--function_void___cdecl(void)_--operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_.c)
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::_lambda_0e543a40b77327370941c6a7d4d886a1_ @ 0x180119060 (_lambda_0e543a40b77327370941c6a7d4d886a1_--_lambda_0e543a40b77327370941c6a7d4d886a1_.c)
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_ @ 0x180119EBC (_lambda_0e543a40b77327370941c6a7d4d886a1_--__lambda_0e543a40b77327370941c6a7d4d886a1_.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x18011BE20 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x180121398 (-IsStickerEditorAppEnabled@@YA_NXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180123BB4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x18019DB38 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::SetValue(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        const WCHAR *a2)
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
  _QWORD *v14; // rax
  __int64 v15; // rax
  const WCHAR *v16; // [rsp+30h] [rbp-68h] BYREF
  HSTRING string; // [rsp+38h] [rbp-60h] BYREF
  char v18; // [rsp+40h] [rbp-58h]
  __int128 v19; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v20[40]; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v16 = a2;
  string = 0LL;
  v18 = 0;
  ResourceStringById = Microsoft::WRL::Wrappers::HString::Set(&string, (HSTRING *)&v16);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 984LL;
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
  v16 = StringRawBuffer;
  WindowsDeleteString(string);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((const WCHAR *)off_1803934D0, &string, v7);
  v4 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v5 = 987LL;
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
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030F398);
      v14 = _lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(&v19, (__int64)this);
      std::function_void___cdecl_void__::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_(
        (__int64)this + 312,
        v14);
    }
    else
    {
      v13 = (char *)this + 240;
      if ( *((_BYTE *)this + 240) )
      {
        *v13 = 0;
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18030F398);
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v16) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x3F2,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
                     v12);
    WindowsDeleteString(string);
    return (unsigned int)v16;
  }
  v19 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                     (SystemSettings::Personalization *)&v19,
                     (struct _GUID *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                     v11);
  v15 = lambda_0e543a40b77327370941c6a7d4d886a1_::_lambda_0e543a40b77327370941c6a7d4d886a1_(
          (__int64)v20,
          &v16,
          (__int64)&string,
          &v19);
  std::function_void___cdecl_void__::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_((__int64)this + 248, v15);
  lambda_0e543a40b77327370941c6a7d4d886a1_::__lambda_0e543a40b77327370941c6a7d4d886a1_((__int64)v20);
  if ( !*v13 )
    std::_Func_class<void,>::operator()((__int64)this + 248);
  WindowsDeleteString(string);
  return 0LL;
}
