/*
 * XREFs of ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AFBA8
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1803B0204 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802F67D0 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AFC6C (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B14AC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803B4310 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_HandleProjectAvailableDevicesUpdated(DevicesUI *this)
{
  unsigned __int64 v1; // rbx
  __int64 v3; // rcx
  int v4; // ecx
  DeviceDisplayItem **v5; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v7; // [rsp+28h] [rbp-18h]
  __int64 v8; // [rsp+30h] [rbp-10h]
  __int64 v9; // [rsp+38h] [rbp-8h]

  v1 = 0LL;
  pv = 0LL;
  v3 = *((_QWORD *)this + 93);
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v3 + 72LL))(v3, &pv) >= 0 )
  {
    CProjectDeviceList::UpdateList(*((_QWORD *)this + 56), &pv);
    v4 = v7;
    *(_DWORD *)(*((_QWORD *)this + 86) + 8LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 86) + 4LL) = v4;
    DevicesUI::_SyncUIToState(this);
    DevicesUI::_HandleProjectConnectionChanged(this);
  }
  v5 = (DeviceDisplayItem **)pv;
  if ( pv )
  {
    if ( v7 )
    {
      do
      {
        Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(&v5[v1]);
        v5 = (DeviceDisplayItem **)pv;
        ++v1;
      }
      while ( v1 < v7 );
    }
    CoTaskMemFree(v5);
  }
}
