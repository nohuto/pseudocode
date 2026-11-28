/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18014898C
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180145B80 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180020C60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18002E404 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800A6798 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??8Internal@Windows@@YA_NAEBVString@01@0@Z @ 0x1800AA69C (--8Internal@Windows@@YA_NAEBVString@01@0@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x1801A36A8 (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  bool v4; // r14
  SystemSettings::Personalization::CSlideshowSingleton *v5; // rcx
  int ResourceStringById; // ebx
  __int64 v7; // rsi
  HSTRING *v8; // r8
  const WCHAR *StringRawBuffer; // rax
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
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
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
          ResourceStringById = Windows::Internal::String::_InitializeHelper(&v16, sourceString);
        else
          ResourceStringById = -2147467261;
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
        Windows::Internal::String::~String(&v16);
      }
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&v13);
      CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&sourceString);
      if ( ResourceStringById < 0 )
        goto LABEL_19;
      if ( v4 )
        goto LABEL_22;
    }
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                         &string,
                         v8);
  if ( ResourceStringById >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2);
  }
  WindowsDeleteString(string);
  if ( ResourceStringById < 0 )
    goto LABEL_19;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return (unsigned int)ResourceStringById;
}
