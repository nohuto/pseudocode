/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1803AF2B0
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE470 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     McTemplateU0qz_EventWriteTransfer @ 0x18018D828 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x1802F6600 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1803B050C (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x1803B35F8 (-IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        int (__fastcall ***a2)(struct IDeviceItemElement *, DeviceDisplayItem **),
        struct DirectUI::Element **a3)
{
  int (__fastcall **v3)(struct IDeviceItemElement *, DeviceDisplayItem **); // rax
  struct DirectUI::Element *v6; // rdx
  CCollapsibleDeviceList *v7; // rcx
  struct IDeviceItemElement *v8; // rdx
  struct DeviceItemClickEvent *v9; // r8
  unsigned int v10; // r9d
  DeviceDisplayItem *v11; // rsi
  DWORD CurrentProcessId; // eax
  __int64 v13; // rcx
  DWORD pSessionId; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = *a2;
  v15 = 0LL;
  if ( (*v3)((struct IDeviceItemElement *)a2, &v15) >= 0 )
  {
    v6 = *a3;
    v7 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
    pSessionId = 0;
    if ( CCollapsibleDeviceList::IsButtonFromList(v7, v6, &pSessionId) )
    {
      if ( *((_DWORD *)this + 114) == 1 )
      {
        v11 = v15;
        pSessionId = 0;
        CurrentProcessId = GetCurrentProcessId();
        if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId)
          && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          McTemplateU0qz_EventWriteTransfer(v13, &ConnectCharm_Print_Start, pSessionId, (const wchar_t *)v11 + 8);
        }
      }
      else if ( *((_DWORD *)this + 114) == 8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent(this, v8, v9, v10, v15);
      }
      *((_BYTE *)this + 468) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
    DeviceDisplayItem::Release(v15);
  }
}
