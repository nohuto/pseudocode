/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r14
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  HRESULT ResourceStringById; // ebx
  __int64 v7; // rsi
  HSTRING *v8; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  struct IInspectable *v10; // rcx
  PCNZWCH sourceString; // [rsp+20h] [rbp-10h] BYREF
  void *v13; // [rsp+28h] [rbp-8h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF
  struct ILSCSlideshowFeedManager *v15; // [rsp+80h] [rbp+50h] BYREF
  HSTRING v16; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v5, &v15) >= 0 )
  {
    LODWORD(string) = 0;
    ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v15 + 48LL))(
                           v15,
                           &string);
    if ( ResourceStringById < 0 )
    {
LABEL_19:
      v10 = *a2;
      *a2 = 0LL;
      if ( v10 )
      {
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
      }
      *a2 = 0LL;
      goto LABEL_22;
    }
    if ( (_DWORD)string )
    {
      sourceString = 0LL;
      v13 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, PCNZWCH *, void **))(*(_QWORD *)v15 + 72LL))(
                             v15,
                             &sourceString,
                             &v13);
      if ( ResourceStringById >= 0 )
      {
        v16 = 0LL;
        if ( sourceString )
        {
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&v16, sourceString);
        }
        else
        {
          ResourceStringById = -2147467261;
        }
        v7 = 0LL;
        if ( ResourceStringById >= 0 )
        {
          while ( (unsigned int)v7 < *((_DWORD *)this + 64) )
          {
            if ( Windows::Internal::operator==((HSTRING *)(*((_QWORD *)this + 31) + 8LL + 24 * v7), &v16) )
            {
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                     *(HSTRING *)(*((_QWORD *)this + 31) + 24 * v7),
                                     a2);
              v4 = ResourceStringById >= 0;
              break;
            }
            v7 = (unsigned int)(v7 + 1);
          }
        }
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&v16);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&sourceString);
      if ( ResourceStringById < 0 )
      {
        goto LABEL_19;
      }
      if ( v4 )
      {
        goto LABEL_22;
      }
    }
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseL"
                                                       "ocalFoldersEntry",
                         &string,
                         v8);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
  }
  WindowsDeleteString(string);
  if ( ResourceStringById < 0 )
  {
    goto LABEL_19;
  }
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ResourceStringById;
}
