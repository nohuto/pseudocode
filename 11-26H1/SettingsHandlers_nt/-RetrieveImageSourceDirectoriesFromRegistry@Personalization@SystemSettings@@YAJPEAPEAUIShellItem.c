/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801990D0
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x180123E7C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001B024 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18004F9A4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x180067728 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 *     ?AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@@Z @ 0x180197E5C (-AddCameraRollSourceDirectoriesIfNecessary@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArr.c)
 *     ?CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV?$CCoSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@@@PEAPEAUIShellItemArray@@@Z @ 0x180197FB4 (-CreateIShellItemArrayFromPIDLs@Personalization@SystemSettings@@YAJPEAV-$CCoSimpleArray@PEFAU_IT.c)
 *     InitPropVariantFromStringEx @ 0x180199F58 (InitPropVariantFromStringEx.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  __int64 v3; // rdx
  int inited; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  LPITEMIDLIST *v7; // rsi
  unsigned __int64 v8; // rdi
  unsigned int v9; // r14d
  unsigned __int64 v10; // r8
  int v11; // ecx
  LPITEMIDLIST *v12; // rdx
  LPVOID v13; // rax
  unsigned int v14; // r14d
  __int64 v15; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  void *v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  LPITEMIDLIST *v22; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h]
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-90h] BYREF
  PROPVARIANT v27; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v28[264]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int16 v29[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  inited = StringCchCopyW(
             v29,
             0x104uLL,
             (size_t *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers");
  v7 = 0LL;
  v22 = 0LL;
  v8 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v9 = 1;
  if ( inited >= 0 )
  {
    while ( 1 )
    {
      if ( v9 > 0xA )
      {
        inited = SystemSettings::Personalization::AddCameraRollSourceDirectoriesIfNecessary(&v22, v3, v5, v6);
        v8 = v23;
        v7 = v22;
        goto LABEL_21;
      }
      LODWORD(ppv) = v9;
      inited = StringCchPrintfW(v28, 0x104uLL, (size_t *)L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0 )
      {
        pv = 0LL;
        if ( (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v29, (const WCHAR *)v28, v6, &pv) >= 0 )
          break;
      }
LABEL_18:
      ++v9;
      if ( inited < 0 )
      {
        pv = 0LL;
        goto LABEL_23;
      }
    }
    memset(&v27, 0, sizeof(v27));
    inited = InitPropVariantFromStringEx(pv, v3, &v27);
    if ( inited < 0 )
    {
LABEL_17:
      CoTaskMemFree(pv);
      goto LABEL_18;
    }
    pidl = 0LL;
    inited = ILLoadFromStreamEx(v27.pStream, &pidl);
    if ( inited < 0 )
    {
LABEL_16:
      PropVariantClear(&v27);
      goto LABEL_17;
    }
    v20 = 0LL;
    ppidlLast = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v20, &ppidlLast) < 0 )
      goto LABEL_14;
    LODWORD(v21) = 0x1000000;
    if ( (*(int (__fastcall **)(void *, __int64, LPCITEMIDLIST *, __int64 *))(*(_QWORD *)v20 + 72LL))(
           v20,
           1LL,
           &ppidlLast,
           &v21) < 0 )
      goto LABEL_14;
    v11 = 0;
    if ( v8 != v25
      || (v11 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                  &v22,
                  v8 + 1,
                  v10),
          v8 = v23,
          v7 = v22,
          v11 >= 0) )
    {
      v23 = ++v8;
      v12 = &v7[v8 - 1];
      if ( !v12 )
        goto LABEL_15;
      *v12 = pidl;
    }
    if ( v11 < 0 )
LABEL_14:
      ILFree(pidl);
LABEL_15:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    goto LABEL_16;
  }
LABEL_21:
  pv = 0LL;
  if ( inited < 0
    || (inited = SystemSettings::Personalization::CreateIShellItemArrayFromPIDLs((__int64)&v22, (IShellItemArray **)&pv),
        (v13 = pv) == 0LL) )
  {
LABEL_23:
    v13 = 0LL;
  }
  *(_QWORD *)this = v13;
  v14 = 0;
  if ( v8 )
  {
    v15 = 0LL;
    do
    {
      ILFree(v7[v15]);
      v15 = ++v14;
    }
    while ( v14 < v8 );
  }
  if ( v7 )
    CoTaskMemFree(v7);
  return (unsigned int)inited;
}
