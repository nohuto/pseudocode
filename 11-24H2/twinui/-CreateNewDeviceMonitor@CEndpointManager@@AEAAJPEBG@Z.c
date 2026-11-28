/*
 * XREFs of ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180371728
 * Callers:
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180371920 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x180371AA0 (-OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180255D9C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x180371814 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 *     ?Release@CEndpointMonitor@@UEAAKXZ @ 0x180371B20 (-Release@CEndpointMonitor@@UEAAKXZ.c)
 *     ??0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z @ 0x180371B98 (--0CEndpointMonitor@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Initialize@CEndpointMonitor@@QEAAJXZ @ 0x180371C1C (-Initialize@CEndpointMonitor@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEndpointManager::CreateNewDeviceMonitor(HWND *this, const unsigned __int16 *a2)
{
  CEndpointMonitor *v4; // rax
  CEndpointMonitor *v5; // rax
  CEndpointMonitor *v6; // rdi
  int inserted; // ebx
  int *v8; // rcx
  int *v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, (struct CEndpointMonitor **)&v10) >= 0 )
  {
    inserted = 0;
    *((_BYTE *)v10 + 8) = 0;
    return (unsigned int)inserted;
  }
  v4 = (CEndpointMonitor *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_9;
  }
  v5 = CEndpointMonitor::CEndpointMonitor(v4, this[4]);
  v6 = v5;
  if ( !v5 )
  {
LABEL_9:
    inserted = -2147024882;
    goto LABEL_10;
  }
  inserted = (*(__int64 (__fastcall **)(HWND, const unsigned __int16 *, __int64))(*(_QWORD *)this[1] + 40LL))(
               this[1],
               a2,
               (__int64)v5 + 16);
  if ( inserted >= 0 )
  {
    inserted = CEndpointMonitor::Initialize(v6);
    if ( inserted >= 0 )
    {
      v8 = (int *)this[3];
      v10 = 0LL;
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   v8,
                   *v8 & 0xFFFFFFF,
                   &v10);
      if ( inserted >= 0 )
      {
        *(_QWORD *)v10 = v6;
        return (unsigned int)inserted;
      }
    }
  }
LABEL_10:
  if ( v6 )
    CEndpointMonitor::Release(v6);
  return (unsigned int)inserted;
}
