/*
 * XREFs of ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180149180
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18004EA88 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005A53C (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800A6698 (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800A6798 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x1800EBD70 (-FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ.c)
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18019F6A8 (-LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowErrorMessage::get_Description(
        SystemSettings::Personalization::CSlideshowErrorMessage *this,
        HSTRING *a2)
{
  HRESULT v3; // ebx
  HSTRING *v4; // r8
  unsigned __int16 **v6; // r8
  int ResourceStringById; // eax
  const WCHAR *v8; // rdx
  HRESULT v9; // eax
  const wchar_t *v10; // rcx
  PCNZWCH sourceString; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned int v15[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  HSTRING v18; // [rsp+88h] [rbp+28h] BYREF

  *a2 = 0LL;
  v3 = -2147418113;
  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_1803A8790);
  if ( (_DWORD)dword_1803A8998 == 1 )
    return (unsigned int)SystemSettings::DataModel::WindowsCreateString(&LocaleName, (unsigned __int16 *)a2, v4);
  if ( (_DWORD)dword_1803A8998 != 2 )
  {
    switch ( (_DWORD)dword_1803A8998 )
    {
      case 4:
        v10 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_NotEnoughImages";
        break;
      case 5:
        v10 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_SlowStartup_New";
        break;
      case 6:
        v10 = L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_UnusablePlaceholders";
        break;
      default:
        return (unsigned int)v3;
    }
    return (unsigned int)SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v10, a2, v4);
  }
  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  v16 = -1LL;
  v17 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowErrorMessage_FolderNotSupported",
                         (const unsigned __int16 *)v15,
                         v6);
  v8 = 0LL;
  v3 = ResourceStringById;
  sourceString = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
    v13 = -1LL;
    v14 = -1LL;
    v9 = SystemSettings::DataModel::FormatMessageArgAlloc(
           (SystemSettings::DataModel *)0x400,
           *(const void **)v15,
           0LL,
           0,
           (unsigned int)&sourceString,
           (unsigned __int16 **)&unk_1803A8790);
    v8 = sourceString;
    v3 = v9;
  }
  v18 = 0LL;
  if ( v3 >= 0 )
  {
    if ( v8 )
    {
      v3 = Windows::Internal::String::_InitializeHelper(&v18, v8);
      if ( v3 >= 0 )
      {
        *a2 = v18;
        v18 = 0LL;
      }
    }
    else
    {
      v3 = -2147467261;
    }
  }
  Windows::Internal::String::~String(&v18);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)v3;
}
