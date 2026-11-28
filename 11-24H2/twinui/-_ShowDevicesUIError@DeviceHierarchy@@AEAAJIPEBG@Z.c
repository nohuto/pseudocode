/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AEAAJIPEBG@Z @ 0x1803B32F4
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x1803B2DB4 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5E0C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F1EC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     ?SetHeader@DevicesUIError@@QEAAJPEBG0@Z @ 0x1803B2860 (-SetHeader@DevicesUIError@@QEAAJPEBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z @ 0x1803B2A08 (-_CreateChainedPopupWindow@DeviceHierarchy@@AEAAJIPEAPEAUIPopupWindow@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  int v6; // edi
  struct IPopupWindow *v7; // rbx
  DirectUI::Element *Root; // rbx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rax
  DevicesUIError *v12; // [rsp+40h] [rbp-C0h] BYREF
  struct IPopupWindow *v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v14[256]; // [rsp+50h] [rbp-B0h] BYREF

  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  v6 = DeviceHierarchy::_CreateChainedPopupWindow(this, v5, &v13);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    v6 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
           L"DevicesUIError",
           0LL,
           0LL,
           0LL,
           &v12);
    if ( v6 >= 0 )
    {
      if ( (int)GenerateStringWithSourceTitle(
                  *((_DWORD *)this + 82),
                  *((const WCHAR **)this + 33),
                  *((HWND *)this + 30),
                  1,
                  0,
                  v14) >= 0 )
        DevicesUIError::SetHeader(v12, v14, a3);
      v7 = v13;
      v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *, DevicesUIError *))(*(_QWORD *)v13 + 352LL))(v13, v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v7 + 272LL))(v7);
        if ( v6 >= 0 )
        {
          Root = DirectUI::Element::GetRoot(v12);
          v9 = StrToID(L"UpButton");
          Descendent = DirectUI::Element::FindDescendent(Root, v9);
          if ( Descendent )
            (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v6;
}
