/*
 * XREFs of ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180067234
 * Callers:
 *     ?CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z @ 0x180063DD4 (-CloneTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@PEAPEAU4@@Z.c)
 *     ?SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800668B0 (-SetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x1800145CC (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800171AC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180050FE4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067988 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::ValidateThemeName(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  unsigned __int64 v2; // rbx
  int v3; // edi
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  WCHAR *v6; // r14
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdi
  LPCWCH v9; // rsi
  wchar_t *v10; // r14
  WCHAR v11; // ax
  WCHAR *v12; // rdx
  const wchar_t *i; // rcx
  unsigned __int64 v14; // r14
  LPCWCH lpString2; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-18h]
  __int64 v18; // [rsp+40h] [rbp-10h]
  RTL_SRWLOCK *v19; // [rsp+70h] [rbp+20h] BYREF

  v19 = this;
  v2 = 0LL;
  lpString2 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( !a2 )
    goto LABEL_29;
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &lpString2,
         a2,
         -1LL);
  if ( v3 < 0 )
    goto LABEL_30;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v4 = v17;
  v5 = 0LL;
  if ( v17 )
  {
    v6 = (WCHAR *)lpString2;
    do
    {
      if ( !wcschr(L" ", v6[v5]) )
        break;
      ++v5;
    }
    while ( v5 < v4 );
    if ( v5 )
    {
      v7 = v4 - v5;
      memmove_0(v6, &v6[v5], 2 * v7 + 2);
      v17 = v7;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpString2);
  v8 = v17;
  v9 = lpString2;
  if ( v17 )
  {
    v10 = (wchar_t *)&lpString2[v17 - 1];
    do
    {
      if ( !wcschr(L" ", *v10) )
        break;
      --v10;
      --v8;
    }
    while ( v8 );
    if ( v8 != v17 )
    {
      v9[v8] = 0;
      v17 = v8;
    }
  }
  if ( !v9 || (v11 = *v9) == 0 )
  {
LABEL_29:
    v3 = -2147024809;
    goto LABEL_30;
  }
  v12 = (WCHAR *)v9;
  do
  {
    for ( i = L"\\/:*?\"<>|'"; *i; ++i )
    {
      if ( *i == v11 )
        goto LABEL_29;
    }
    ++v12;
    v3 = 0;
    v11 = *v12;
  }
  while ( *v12 );
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v19, &stru_1803A30B0);
  v14 = qword_1803A3070;
  while ( v2 < v14 )
  {
    if ( CompareStringOrdinal(
           *(LPCWCH *)(*(_QWORD *)(*((_QWORD *)*(&xmmword_1803A3060 + 1) + v2) + 8LL) + 264LL),
           -1,
           v9,
           -1,
           1) == 2 )
    {
      v3 = -2147024713;
      break;
    }
    ++v2;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v19);
LABEL_30:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
  return (unsigned int)v3;
}
