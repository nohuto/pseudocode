/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180255D9C
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255D68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1802E303C (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180371728 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z @ 0x18025596C (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@Direc.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x1802563B0 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        int *a1,
        unsigned int a2,
        int **a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int inserted; // ebx
  int *v9; // rsi
  int v10; // eax
  void *Src; // [rsp+68h] [rbp+20h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
    return (unsigned int)-2147024362;
  if ( (*a1 & 0x10000000) != 0
    || v3 != 2
    || (inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(
                     a1,
                     v7),
        inserted >= 0) )
  {
    Src = 0LL;
    if ( (*a1 & 0x10000000) != 0 )
    {
      inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_InsertPtr(
                   (__int64)a1,
                   v4,
                   v7,
                   &Src);
      if ( inserted < 0 )
        return (unsigned int)inserted;
      v9 = (int *)Src;
    }
    else
    {
      inserted = 0;
      v9 = &a1[2 * v4 + 2];
    }
    memmove_0(v9 + 2, v9, 8LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
    v10 = *a1 ^ (v7 ^ *a1) & 0xFFFFFFF;
    *a1 = v10;
    if ( (v10 & 0x20000000) != 0 )
      *(_QWORD *)v9 = 0LL;
    *a3 = v9;
  }
  return (unsigned int)inserted;
}
