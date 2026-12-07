/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND a1, UINT Msg, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v8; // rbx
  LONG_PTR WindowLongPtrW; // rdi
  UINT_PTR *v10; // r14
  DirectUI::SimpleTimer *v11; // rcx
  CCollapsibleDeviceList *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdi
  __int64 v15; // r8
  char v16; // r9
  struct DirectUI::Element *v18[2]; // [rsp+40h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
  {
    return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  }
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
        {
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
        }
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
        {
          return v8;
        }
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 640), a1);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
LABEL_24:
      DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
      return v8;
    }
    if ( *(_QWORD *)(WindowLongPtrW + 752) )
    {
      DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
    }
    return v8;
  }
  switch ( Msg )
  {
    case 0x441u:
      DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, a3);
      return v8;
    case 0x464u:
      if ( !a3 )
      {
        return v8;
      }
      v14 = *(_QWORD *)(WindowLongPtrW + 448);
      v15 = *(_QWORD *)(a3 + 1056);
      v18[0] = 0LL;
      if ( (*(int (__fastcall **)(_QWORD, WPARAM, __int64, WPARAM, char, struct DirectUI::Element **))(**(_QWORD **)(v14 + 32) + 32LL))(
             *(_QWORD *)(v14 + 32),
             a3 + 16,
             v15,
             a3 + 536,
             1,
             v18) >= 0 )
      {
        v16 = *(_BYTE *)(v14 + 608);
        if ( v16 )
        {
          CCollapsibleDeviceList::_AddTileToHost((CCollapsibleDeviceList *)v14, v18[0], (unsigned int)a4, v16);
        }
        else
        {
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            *(int **)(v14 + 8),
            (unsigned int)a4,
            (__int64)v18[0]);
        }
      }
      goto LABEL_48;
    case 0x465u:
      if ( !a3 )
      {
        return v8;
      }
      CCollapsibleDeviceList::RemoveTile(
        *(CCollapsibleDeviceList **)(WindowLongPtrW + 448),
        (const unsigned __int16 *)(a3 + 16));
LABEL_48:
      DeviceDisplayItem::Release((DeviceDisplayItem *)a3);
      return v8;
    case 0x466u:
      v12 = *(CCollapsibleDeviceList **)(WindowLongPtrW + 448);
      v18[0] = 0LL;
      if ( (int)CCollapsibleDeviceList::FindTile(v12, a4, v18) >= 0 )
      {
        LOBYTE(v13) = a3 != 0;
        DirectUI::Element::SetVisible((__int64)v18[0], v13);
      }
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
      {
        DirectUI::SimpleTimer::Stop(v11);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 232) + 328LL))(*(_QWORD *)(WindowLongPtrW + 232));
      break;
    default:
      return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  }
  return v8;
}
