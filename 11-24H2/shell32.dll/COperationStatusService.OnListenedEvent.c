/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int16 v5; // bx
  int Selected; // ebx
  COperationStatusServiceTimer *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct UID (__high *v10)(void); // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-30h] BYREF
  struct UID (__high **v12)(void); // [rsp+48h] [rbp-20h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v10 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      v5 = StrToID((__int64)L"eltDisplayModeBtn");
      if ( (unsigned __int16)DirectUI::Element::GetID(*(_QWORD *)a3) == v5 )
      {
        Selected = (unsigned __int8)DirectUI::Element::GetSelected(*(_QWORD *)a3);
        COperationStatusService::_SetDisplayModeAllTiles((COperationStatusService *)((char *)this - 80));
        v7 = (COperationStatusServiceTimer *)*((_QWORD *)this + 21);
        if ( (_BYTE)Selected )
        {
          *((_BYTE *)v7 + 13) = 1;
          COperationStatusServiceTimer::_SetTimerIfNeeded((__int64)v7, 1);
        }
        else
        {
          COperationStatusServiceTimer::SetToHumanMode(v7);
        }
        SHRegSetBOOL(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
          L"EnthusiastMode",
          Selected);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          v14 = 0;
          v12 = &v10;
          LODWORD(v10) = Selected;
          v13 = 4;
          McGenEventWrite_EtwEventWriteTransfer(v8, &OperationManager_ServiceModeChange_Info, v9, 2u, &v11);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
