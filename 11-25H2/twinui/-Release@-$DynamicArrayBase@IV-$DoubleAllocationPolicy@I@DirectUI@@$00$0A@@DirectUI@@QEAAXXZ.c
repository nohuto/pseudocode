/*
 * XREFs of ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802553C0
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802551C0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802559BC (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ @ 0x1802E1BD4 (--1CEntranceAnimationScheduler@@QEAA@XZ.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1802E37BC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F069C (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1803AE380 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z @ 0x1803B3234 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ @ 0x1803B36CC (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1803B3794 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1803B3B10 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1803B3D68 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1803B4008 (-_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18001E404 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Release(
        int *a1,
        void *a2)
{
  int v2; // eax
  DirectUI *v4; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( (*a1 & 0x10000000) != 0 )
  {
    v4 = (DirectUI *)*((_QWORD *)a1 + 1);
    if ( v4 )
    {
      DirectUI::HFree(v4, a2);
      *((_QWORD *)a1 + 1) = 0LL;
      v2 = *a1;
    }
    a1[4] = 0;
  }
  result = v2 & 0xE0000000;
  *a1 = result;
  return result;
}
