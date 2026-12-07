/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z
 * Callers:
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z
 *     ?_GetCachedRecentQueryDetails@CRecycleBinManager@@AEAAJPEBGPEAW4CacheResult@1@PEAPEBGPEAW4tagRECYCLEBIN_TYPE@@2@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        WCHAR *a2,
        struct IRecycleBin **a3)
{
  int RecycleBinByLocation; // ebx
  PWSTR v7; // rax
  __int64 *v8; // r9
  const char *v9; // r9
  _WORD *v10; // r8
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
  {
    return (unsigned int)RecycleBinByLocation;
  }
  if ( !*a2 )
  {
    return (unsigned int)RecycleBinByLocation;
  }
  v7 = StrStrIW(a2, L"\\$RECYCLE.BIN\\");
  if ( v7 )
  {
    if ( (int)StringCchCopyNW((char *)v19, 260LL, (char *)a2, v7 - a2 + 1) >= 0 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBinByLocation(this, v19, a3, v8);
      if ( RecycleBinByLocation >= 0 )
      {
        return (unsigned int)RecycleBinByLocation;
      }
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
  {
    goto LABEL_21;
  }
  if ( v13 == 1 )
  {
    RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v12, v14, a3);
    goto LABEL_19;
  }
  if ( v13 != 2 )
  {
    goto LABEL_20;
  }
  pv = 0LL;
  v16 = 0;
  v18 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation(
                           (__int64)a2,
                           0LL,
                           (__int64)v15,
                           (__int64)&v18,
                           (__int64)&v16,
                           (__int64)&pv);
  if ( RecycleBinByLocation >= 0 )
  {
    if ( v18 )
    {
      RecycleBinByLocation = CRecycleBinManager::_FindRecycleBin((__int64)this, v12, v14, a3);
      if ( RecycleBinByLocation < 0 )
      {
        goto LABEL_17;
      }
      v9 = (const char *)v12;
      v10 = v14;
    }
    else
    {
      RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v16, (const WCHAR *)pv, a3);
      if ( RecycleBinByLocation < 0 )
      {
        goto LABEL_17;
      }
      v9 = (const char *)v16;
      v10 = pv;
    }
    CRecycleBinManager::_CacheRecentQueryDetails((__int64)this, a2, v10, v9);
  }
LABEL_17:
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
LABEL_19:
  if ( RecycleBinByLocation >= 0 )
  {
LABEL_20:
    if ( v13 )
    {
      return (unsigned int)RecycleBinByLocation;
    }
  }
LABEL_21:
  pv = 0LL;
  v16 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  RecycleBinByLocation = GetRecreatableRecycleBinLocation((__int64)a2, 0LL, 0LL, 0LL, (__int64)&v16, (__int64)&pv);
  if ( RecycleBinByLocation >= 0 )
  {
    RecycleBinByLocation = CRecycleBinManager::_AddRecycleBin(this, v16, (const WCHAR *)pv, a3);
    if ( RecycleBinByLocation >= 0 )
    {
      CRecycleBinManager::_CacheRecentQueryDetails((__int64)this, a2, pv, (const char *)v16);
    }
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  return (unsigned int)RecycleBinByLocation;
}
