/*
 * XREFs of ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QEAAXXZ
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Initialize(
        _DWORD *a1,
        unsigned int a2,
        unsigned __int8 a3)
{
  *a1 = *a1 & 0x80000000 | (a3 << 29) & 0xA0000000;
  *(_OWORD *)(a1 + 2) = 0LL;
  if ( a2 > 0xFFFFFFF )
  {
    return 2147942487LL;
  }
  if ( a2 > 4 )
  {
    return DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
             a1,
             a2);
  }
  return 0LL;
}
