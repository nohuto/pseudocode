/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127ED0 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x180255D68 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1802F7800 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1803AE7F8 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1803AF0B8 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1803AF788 (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1803AFBA8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1803AFC6C (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1803AFDDC (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1803B007C (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1803B0204 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1803B0360 (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B14AC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1803B39A0 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1803B3F94 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1803B4454 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND a1, UINT Msg, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v8; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  UINT_PTR *v10; // r14
  DirectUI::SimpleTimer *v11; // rcx
  CCollapsibleDeviceList *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // r8
  char v15; // r9
  struct DirectUI::Element *v17[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  if ( Msg <= 0x440 )
  {
    if ( Msg != 1088 )
    {
      if ( Msg != 275 )
      {
        switch ( Msg )
        {
          case 0x400u:
            DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x414u:
            DevicesUI::_InitPrinterList((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x43Cu:
            DevicesUI::_InitProjectList((DevicesUI *)WindowLongPtrW);
            return v8;
          case 0x43Du:
            *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
            break;
          case 0x43Eu:
            break;
          case 0x43Fu:
            DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)WindowLongPtrW);
            return v8;
          default:
            return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
        }
        DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongPtrW);
        return v8;
      }
      if ( a3 == *(_QWORD *)(WindowLongPtrW + 544) )
      {
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 544), a1);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        v10 = (UINT_PTR *)(WindowLongPtrW + 640);
        if ( a3 == *(_QWORD *)(WindowLongPtrW + 592) )
        {
          TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 592), a1);
          SetVisibleWithFade(*(struct DirectUI::Element **)(WindowLongPtrW + 496));
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *v10 = SetTimer(a1, *(_QWORD *)(WindowLongPtrW + 656), *(_DWORD *)(WindowLongPtrW + 664), 0LL);
          return v8;
        }
        if ( a3 != *v10 )
          return v8;
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 640), a1);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
LABEL_24:
      DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
      return v8;
    }
    if ( *(_QWORD *)(WindowLongPtrW + 752) )
      DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
    return v8;
  }
  switch ( Msg )
  {
    case 0x441u:
      DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, a3);
      return v8;
    case 0x464u:
      if ( !a3 )
        return v8;
      v13 = *(_QWORD *)(WindowLongPtrW + 448);
      v14 = *(_QWORD *)(a3 + 1056);
      v17[0] = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, WPARAM, __int64, WPARAM, char, struct DirectUI::Element **))(**(_QWORD **)(v13 + 32) + 32LL))(
             *(_QWORD *)(v13 + 32),
             a3 + 16,
             v14,
             a3 + 536,
             1,
             v17) >= 0 )
      {
        v15 = *(_BYTE *)(v13 + 608);
        if ( v15 )
          CCollapsibleDeviceList::_AddTileToHost((CCollapsibleDeviceList *)v13, v17[0], (unsigned int)a4, v15);
        else
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            *(_QWORD *)(v13 + 8),
            (unsigned int)a4,
            (__int64)v17[0]);
      }
      goto LABEL_48;
    case 0x465u:
      if ( !a3 )
        return v8;
      CCollapsibleDeviceList::RemoveTile(
        *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
        (const unsigned __int16 *)(a3 + 16));
LABEL_48:
      DeviceDisplayItem::Release((DeviceDisplayItem *)a3);
      return v8;
    case 0x466u:
      v12 = *(CCollapsibleDeviceList **)(WindowLongPtrW + 448);
      v17[0] = 0LL;
      if ( (int)CCollapsibleDeviceList::FindTile(v12, a4, v17) >= 0 )
        DirectUI::Element::SetVisible(v17[0], a3 != 0);
      break;
    case 0x467u:
      (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 440))(
        WindowLongPtrW + 440,
        0LL,
        (unsigned int)a3,
        (unsigned int)a4);
      return v8;
    case 0x468u:
      *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = (_DWORD)a4;
      *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = a3;
      goto LABEL_24;
    case 0x469u:
      v11 = *(DirectUI::SimpleTimer **)(WindowLongPtrW + 736);
      if ( v11 )
        DirectUI::SimpleTimer::Stop(v11);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 232) + 328LL))(*(_QWORD *)(WindowLongPtrW + 232));
      break;
    default:
      return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  }
  return v8;
}
