/*
 * XREFs of ?GetValue@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F50D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18004EA00 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z @ 0x1801009DC (-GetTabtipUserKeyDWORDSetting@@YAJPEBGKPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  _DWORD *Ptr; // rbx
  int ResourceStringById; // ebx
  unsigned __int16 **v6; // r8
  unsigned int v8; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v9; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v10; // [rsp+30h] [rbp-D0h]
  __int64 v11; // [rsp+38h] [rbp-C8h]
  RTL_SRWLOCK *v12[2]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v13[128]; // [rsp+50h] [rbp-B0h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(v12, this + 26);
  *a2 = 0LL;
  v8 = 0;
  Ptr = this[27].Ptr;
  Ptr[513] = 0;
  if ( (int)GetTabtipUserKeyDWORDSetting(L"CHStoCHTConversion", 0, &v8) >= 0 )
    Ptr[513] = v8;
  ResourceStringById = StringCchPrintfW(
                         v13,
                         0x80uLL,
                         (size_t *)L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                         (unsigned int)Ptr[513]);
  if ( ResourceStringById >= 0 )
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
    v10 = -1LL;
    v11 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)v13,
                           (const unsigned __int16 *)&v9,
                           v6);
    if ( ResourceStringById >= 0 )
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(v12);
  return (unsigned int)ResourceStringById;
}
