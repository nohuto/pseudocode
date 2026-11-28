/*
 * XREFs of ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x1802F6BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5D5C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x1802F4900 (--$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW.c)
 *     ??$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1802F4A78 (--$_CreateDevicesViewElement@VDeviceElementSourceListBox@@UIDeviceElementView@@@CDevicesFlow@@CA.c)
 *     ??$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUIUnknown@@@Z @ 0x1802F4B04 (--$_CreateDevicesViewElement@VDeviceTileBuilder@@UIDeviceTileBuilder@@@CDevicesFlow@@CAJPEAPEAUI.c)
 *     WPP_SF_dqq @ 0x1802F7444 (WPP_SF_dqq.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicesFlow::_CreateUI(
        CDevicesFlow *this,
        HWND a2,
        struct IPopupWindow *a3,
        struct IDataTransferBroker *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r13
  struct DirectUI::Element *v6; // rax
  int v10; // r10d
  const unsigned __int16 *v11; // rsi
  int v12; // r10d
  int v13; // r10d
  int v14; // edi
  int v15; // eax
  DevicesCharmUISession *v16; // rbx
  __int64 (__fastcall *v17)(DevicesCharmUISession *, GUID *, __int64 *); // rdi
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  DevicesCharmUISession *v20; // [rsp+48h] [rbp-8h] BYREF
  struct DirectUI::Element *v21; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v22; // [rsp+A8h] [rbp+58h]

  v22 = a4;
  v5 = a5;
  v6 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = *((_DWORD *)this + 12);
  if ( !v10 || v10 == 255 )
  {
    v11 = L"DeviceHierarchy";
  }
  else
  {
    v11 = L"DevicesUI";
    v12 = v10 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( v13 && v13 != 6 )
      {
        v14 = -2147418113;
        goto LABEL_23;
      }
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceTileBuilder,IDeviceTileBuilder>(&a5);
    }
    else
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
      v15 = CDevicesFlow::_CreateDevicesViewElement<DeviceElementSourceListBox,IDeviceElementView>(&a5);
    }
    v14 = v15;
    if ( v15 < 0 )
      goto LABEL_23;
    v6 = (struct DirectUI::Element *)a5;
  }
  v20 = 0LL;
  v21 = v6;
  v19 = (__int64)this - 32;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  v14 = Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
          &v20,
          &v19,
          (__int64 *)&v21,
          (int *)this + 12);
  if ( v14 >= 0 )
  {
    v16 = v20;
    v14 = (*(__int64 (__fastcall **)(struct IPopupWindow *, unsigned __int64))(*(_QWORD *)a3 + 320LL))(
            a3,
            ((unsigned __int64)v20 + 16) & -(__int64)(v20 != 0LL));
    if ( v14 >= 0 )
    {
      v21 = 0LL;
      v14 = CDUIResourceManager::CreateElement(
              (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
              v11,
              0LL,
              0LL,
              0LL,
              &v21);
      if ( v14 >= 0 )
      {
        v19 = 0LL;
        v17 = **(__int64 (__fastcall ***)(DevicesCharmUISession *, GUID *, __int64 *))v16;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
        v14 = v17(v16, &GUID_00000000_0000_0000_c000_000000000046, &v19);
        if ( v14 >= 0 )
        {
          (*(void (__fastcall **)(struct DirectUI::Element *, HWND, _QWORD, struct IPopupWindow *, struct IDataTransferBroker *, __int64))(*(_QWORD *)v21 + 360LL))(
            v21,
            a2,
            *((unsigned int *)this + 4),
            a3,
            v22,
            v19);
          DirectUI::Element::SetVisible(v21, 1);
          *v5 = v21;
        }
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v19);
      }
    }
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_dqq(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        11LL,
        &WPP_a707f3632dfe3a7c36a176f097ed4503_Traceguids,
        (unsigned int)v14,
        a2,
        a3);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
LABEL_23:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&a5);
  return (unsigned int)v14;
}
