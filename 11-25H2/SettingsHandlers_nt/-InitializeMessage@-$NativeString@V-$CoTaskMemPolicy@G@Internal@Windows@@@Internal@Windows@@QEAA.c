/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800354F0
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x180043D30 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180045320 (-GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180101F60 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x18010F9E0 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180191230 (-get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EDEE0 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EE3F0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180036E20 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180055E38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800A3AB0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        __int64 a1,
        const void *a2,
        ...)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  _WORD *v8; // rax
  int Error; // ebx
  WCHAR *lpBuffer; // rcx
  __int64 nSize; // rax
  unsigned __int64 v12; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  LPVOID v16; // rax
  unsigned __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-40h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h] BYREF

  va_start(va, a2);
  Arguments = 0LL;
  v4 = -1LL;
  v5 = 32LL;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_17:
      Error = -2147024362;
      goto LABEL_18;
    }
    v7 = *(_QWORD *)(a1 + 16);
    if ( v7 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *(_QWORD *)a1 )
        v7 = *(_QWORD *)(a1 + 8) + 1LL;
      else
        v7 = 0LL;
      *(_QWORD *)(a1 + 16) = v7;
    }
    if ( !v7 )
    {
      v17 = 0LL;
      if ( !is_mul_ok(v6, 2uLL) )
        goto LABEL_17;
      v8 = CoTaskMemAlloc(2 * v6);
      if ( v8 )
      {
        *(_QWORD *)(a1 + 16) = v6;
        *(_QWORD *)a1 = v8;
        *v8 = 0;
        goto LABEL_14;
      }
      Error = -2147024882;
LABEL_13:
      if ( Error < 0 )
        goto LABEL_18;
      goto LABEL_14;
    }
    Error = 0;
    if ( v6 <= v7 )
      goto LABEL_13;
    v17 = 0LL;
    Error = ULongLongMult(v7, 2uLL, &v17);
    if ( Error < 0 )
      goto LABEL_13;
    v15 = v17;
    if ( v17 - v14 > 0x800 )
      v15 = v14 + 2048;
    if ( v6 > v15 )
      v15 = v6;
    v16 = CoTaskMemRealloc(*(LPVOID *)a1, 2 * v15);
    if ( !v16 )
    {
      Error = -2147024882;
      goto LABEL_18;
    }
    *(_QWORD *)(a1 + 16) = v15;
    *(_QWORD *)a1 = v16;
LABEL_14:
    lpBuffer = *(WCHAR **)a1;
    nSize = *(_QWORD *)(a1 + 16);
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, &Arguments) )
      break;
    Error = ResultFromKnownLastError();
    if ( Error != -2147024774 )
      goto LABEL_32;
    v12 = *(_QWORD *)(a1 + 16);
    v5 = v12 + 32;
    if ( v12 + 32 < v12 )
      goto LABEL_17;
  }
  Error = 0;
LABEL_32:
  if ( Error >= 0 )
    goto LABEL_21;
LABEL_18:
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = 0LL;
LABEL_21:
  *(_QWORD *)(a1 + 8) = v4;
  return (unsigned int)Error;
}
