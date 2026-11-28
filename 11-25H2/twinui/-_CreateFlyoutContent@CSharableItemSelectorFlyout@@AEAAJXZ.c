/*
 * XREFs of ?_CreateFlyoutContent@CSharableItemSelectorFlyout@@AEAAJXZ @ 0x18030E690
 * Callers:
 *     ?Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z @ 0x18030E460 (-Show@CSharableItemSelectorFlyout@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5D5C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180137340 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x180306538 (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSharableItemSelectorFlyout::_CreateFlyoutContent(CSharableItemSelectorFlyout *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned int i; // esi
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+60h] [rbp+18h] BYREF
  struct DirectUI::Element *v9; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0;
  v9 = 0LL;
  v2 = CDUIResourceManager::CreateElement(
         (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
         L"SharableItemList",
         0LL,
         0LL,
         &v8,
         &v9);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 4);
    v7 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v3 + 40LL))(v3, &v7);
    for ( i = 0; ; ++i )
    {
      v2 = v4;
      if ( v4 < 0 )
        break;
      if ( i >= v7 )
      {
        CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
          (__int64)this + 64,
          (__int64)v9,
          ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
        break;
      }
      v4 = SharableItemTile::CreateAndInsert(
             i,
             *((struct IDataTransferBroker **)this + 4),
             *((struct IShellTaskScheduler **)this + 5),
             v9);
    }
    DirectUI::Element::EndDefer(v9, v8);
  }
  return (unsigned int)v2;
}
