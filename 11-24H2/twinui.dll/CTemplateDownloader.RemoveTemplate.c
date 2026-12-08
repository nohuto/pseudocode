/*
 * XREFs of ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z
 * Callers:
 *     ?RemoveDownloadedTemplate@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?GetFilePathForDownloadedTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RemoveTemplateFromArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z
 */

__int64 __fastcall CTemplateDownloader::RemoveTemplate(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  const unsigned __int16 *v4; // r8
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  unsigned __int16 **v9; // r8
  unsigned __int16 **v10; // r8
  LPCWSTR lpFileName; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  HSTRING_HEADER pszMore; // [rsp+38h] [rbp-18h] BYREF
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v16, this + 21);
  v5 = TemplateDownloadHelpers::RemoveTemplateFromArray((TemplateDownloadHelpers *)&this[22], a2, v4);
  if ( v5 >= 0 )
  {
    v5 = TemplateDownloadHelpers::RemoveTemplateFromArray((TemplateDownloadHelpers *)&this[30], a2, v6);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  if ( v5 >= 0 )
  {
    lpFileName = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(a2, (unsigned __int16 *)&lpFileName, v7) >= 0 )
    {
      DeleteFileW(lpFileName);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
    v13 = -1LL;
    v14 = -1LL;
    if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(a2, (unsigned __int16 *)&lpFileName, v8) >= 0 )
    {
      DeleteFileW(lpFileName);
    }
    memset(&pszMore, 0, sizeof(pszMore));
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                &pszMore,
                L"!%s",
                a2) >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedTemplate(
                  (PCWSTR)pszMore.Reserved.Reserved1,
                  (unsigned __int16 *)&lpFileName,
                  v9) >= 0 )
      {
        DeleteFileW(lpFileName);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
      v13 = -1LL;
      v14 = -1LL;
      if ( (int)TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
                  (PCWSTR)pszMore.Reserved.Reserved1,
                  (unsigned __int16 *)&lpFileName,
                  v10) >= 0 )
      {
        DeleteFileW(lpFileName);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszMore);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpFileName);
  }
  return (unsigned int)v5;
}
