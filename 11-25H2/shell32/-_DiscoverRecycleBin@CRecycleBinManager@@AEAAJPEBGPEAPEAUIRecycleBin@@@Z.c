/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800729CC
 * Callers:
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180072880 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180072920 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x180073110 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1801AE1C0 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x1803A9B30 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x1803A9D30 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18003A140 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18006EEDC (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800706C8 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180072424 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z @ 0x180086AC4 (-_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagREC.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800BE384 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x1801C5128 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct IRecycleBin **a3)
{
  int RecycleBinByLocation; // ebx
  PWSTR v7; // rax
  __int64 *v8; // r9
  __int64 v9; // r9
  void *v10; // r8
  unsigned int v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int16 *v14; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v19[264]; // [rsp+60h] [rbp-A0h] BYREF

  RecycleBinByLocation = -2147024809;
  if ( !a2 )
    return (unsigned int)RecycleBinByLocation;
  if ( !*a2 )
    return (unsigned int)RecycleBinByLocation;
  v7 = StrStrIW(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    if ( (int)StringCchCopyNW(v19, 0x104uLL, a2, v7 - a2 + 1) >= 0 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBinByLocation(this, v19, a3, v8);
      if ( RecycleBinByLocation >= 0 )
        return (unsigned int)RecycleBinByLocation;
    }
  }
  v13 = 0;
  v14 = 0LL;
  v12 = 0;
  v15 = 0LL;
  RecycleBinByLocation = CRecycleBinManager::_GetCachedRecentQueryDetails(
                           this,
                           a2,
                           (enum CRecycleBinManager::CacheResult *)&v13,
                           (const unsigned __int16 **)&v14,
                           (enum tagRECYCLEBIN_TYPE *)&v12,
                           (const unsigned __int16 **)&v15);
  if ( RecycleBinByLocation < 0 )
    goto LABEL_21;
  if ( v13 == 1 )
  {
    RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v12, v14, a3);
    goto LABEL_19;
  }
  if ( v13 != 2 )
    goto LABEL_20;
  pv = 0LL;
  v16 = 0;
  v18 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           a2,
                           0,
                           v15,
                           &v18,
                           (enum tagRECYCLEBIN_TYPE *)&v16,
                           (unsigned __int16 **)&pv);
  if ( RecycleBinByLocation >= 0 )
  {
    if ( v18 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v12, v14, a3);
      if ( RecycleBinByLocation < 0 )
        goto LABEL_17;
      v9 = v12;
      v10 = v14;
    }
    else
    {
      RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v16, (const WCHAR *)pv, a3);
      if ( RecycleBinByLocation < 0 )
        goto LABEL_17;
      v9 = v16;
      v10 = pv;
    }
    CRecycleBinManager::_CacheRecentQueryDetails(this, a2, v10, v9);
  }
LABEL_17:
  if ( pv )
    CoTaskMemFree(pv);
LABEL_19:
  if ( RecycleBinByLocation >= 0 )
  {
LABEL_20:
    if ( v13 )
      return (unsigned int)RecycleBinByLocation;
  }
LABEL_21:
  pv = 0LL;
  v16 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           a2,
                           0,
                           0LL,
                           0LL,
                           (enum tagRECYCLEBIN_TYPE *)&v16,
                           (unsigned __int16 **)&pv);
  if ( RecycleBinByLocation >= 0 )
  {
    RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v16, (const WCHAR *)pv, a3);
    if ( RecycleBinByLocation >= 0 )
      CRecycleBinManager::_CacheRecentQueryDetails(this, a2, pv, v16);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)RecycleBinByLocation;
}
