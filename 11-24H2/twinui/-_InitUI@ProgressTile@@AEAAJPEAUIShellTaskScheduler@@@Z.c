/*
 * XREFs of ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z @ 0x1803081A4
 * Callers:
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180307464 (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013604 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E138 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1800B7670 (-DUI_SetDescendentElementText@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1800BF824 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18012E190 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z @ 0x1802F1D90 (-GenerateAppNameFromAppId@@YAJPEBGW4AppNameType@@PEAPEAG@Z.c)
 *     ?SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z @ 0x1802F23CC (-SetElementIcon@@YAJPEAVElement@DirectUI@@G@Z.c)
 *     ?SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z @ 0x1802F2434 (-SetTileIconAsync@@YAJPEAVElement@DirectUI@@PEAUIShellItem2@@PEAUIShellTaskScheduler@@@Z.c)
 *     ?_SetInfo@ProgressTile@@AEAAJXZ @ 0x180308740 (-_SetInfo@ProgressTile@@AEAAJXZ.c)
 */

__int64 __fastcall ProgressTile::_InitUI(ProgressTile *this, struct IShellTaskScheduler *a2)
{
  int v4; // ebx
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rsi
  const WCHAR **v7; // rsi
  __int64 *v8; // rax
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  void **ppv; // [rsp+20h] [rbp-30h]
  unsigned __int16 *v13[4]; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+70h] [rbp+20h] BYREF

  v4 = 0;
  if ( *((_WORD *)this + 220) )
  {
    v5 = StrToID(L"eNonAppIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v4 = SetElementIcon(Descendent, *((_WORD *)this + 220));
    if ( v4 < 0 )
      return (unsigned int)v4;
    DirectUI::Element::SetLayoutPos(Descendent, 0);
    v7 = (const WCHAR **)((char *)this + 432);
    goto LABEL_8;
  }
  pv = 0LL;
  v8 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>((__int64 *)&pv);
  if ( SHCreateItemInKnownFolder(
         &FOLDERID_AppsFolder,
         0x4000u,
         *((PCWSTR *)this + 54),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         (void **)v8) >= 0 )
  {
    v4 = SetTileIconAsync(this, (struct IShellItem *)pv, a2);
    if ( v4 >= 0 )
    {
      v9 = StrToID(L"eAppIconContainer");
      v10 = DirectUI::Element::FindDescendent(this, v9);
      DirectUI::Element::SetLayoutPos(v10, 0);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&pv);
  v7 = (const WCHAR **)((char *)this + 432);
  if ( v4 >= 0 )
  {
LABEL_8:
    v4 = DUI_SetDescendentElementText(this, L"eTitle", *((const unsigned __int16 **)this + 52), 0LL);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (int)GenerateAppNameFromAppId(*v7, 1, &pv) < 0 )
      {
        v4 = DUI_SetElementStringProperty(
               this,
               DirectUI::Element::AccNameProp,
               *((const unsigned __int16 **)this + 52),
               0LL);
      }
      else
      {
        ppv = (void **)*((_QWORD *)this + 52);
        memset(v13, 0, 24);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
               (WCHAR **)v13,
               (HINSTANCE)&_ImageBase,
               2721LL,
               pv,
               ppv);
        if ( v4 >= 0 )
          v4 = DUI_SetElementStringProperty(this, DirectUI::Element::AccNameProp, v13[0], 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v13);
      }
      CoTaskMemFree(pv);
      if ( v4 >= 0 )
        return (unsigned int)ProgressTile::_SetInfo(this);
    }
  }
  return (unsigned int)v4;
}
