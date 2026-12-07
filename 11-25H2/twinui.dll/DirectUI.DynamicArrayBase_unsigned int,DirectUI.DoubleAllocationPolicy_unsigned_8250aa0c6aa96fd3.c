/*
 * XREFs of ?Release@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAXXZ
 * Callers:
 *     ??1CEntranceAnimationScheduler@@QEAA@XZ
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@@Z
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ
 *     ?OnDestroy@DevicesUI@@UEAAXXZ
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z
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
