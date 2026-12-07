/*
 * XREFs of ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$str_build_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAPEBG_K@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
        WCHAR *this,
        const unsigned __int16 *a2,
        struct IInspectable **a3)
{
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  const unsigned __int16 *StringRawBuffer; // rbx
  HSTRING v10; // r8
  int v11; // eax
  __int64 v12; // rdx
  const unsigned __int16 *v13; // rax
  HSTRING v15; // [rsp+20h] [rbp-30h] BYREF
  HSTRING string; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v17[3]; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  string = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &string,
    0LL);
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(this, &string, v6);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v15 = 0LL;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v17[0] = WindowsGetStringRawBuffer(0LL, 0LL);
    v17[1] = StringRawBuffer;
    v17[2] = a2;
    v11 = wil::details::str_build_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
            &v15,
            v17,
            v10);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v13 = WindowsGetStringRawBuffer(v15, 0LL);
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(v13, a3);
      v8 = v11;
      if ( v11 >= 0 )
      {
        Windows::Internal::String::~String(&v15);
        v8 = 0;
        goto LABEL_9;
      }
      v12 = 380LL;
    }
    else
    {
      v12 = 379LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)v11);
    Windows::Internal::String::~String(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      377LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
LABEL_9:
  Windows::Internal::String::~String(&string);
  return v8;
}
