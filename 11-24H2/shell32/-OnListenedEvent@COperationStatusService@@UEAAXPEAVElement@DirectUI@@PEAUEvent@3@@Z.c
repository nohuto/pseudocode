/*
 * XREFs of ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B7C00
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180170004 (-_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803B9CA8 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ @ 0x1803BFE70 (-_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ.c)
 */

void __fastcall COperationStatusService::OnListenedEvent(
        COperationStatusService *this,
        struct DirectUI::Element *a2,
        DirectUI::Element **a3)
{
  __int16 v5; // bx
  int Selected; // ebx
  COperationStatusServiceTimer *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct UID (__high *v10)(void); // [rsp+30h] [rbp-38h] BYREF
  _BYTE v11[16]; // [rsp+38h] [rbp-30h] BYREF
  struct UID (__high **v12)(void); // [rsp+48h] [rbp-20h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    v10 = DirectUI::Button::Click;
    if ( operator==(a3 + 1, (__int64 (__fastcall **)(char *))&v10) )
    {
      v5 = StrToID(L"eltDisplayModeBtn");
      if ( DirectUI::Element::GetID(*a3) == v5 )
      {
        Selected = DirectUI::Element::GetSelected(*a3);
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
          McGenEventWrite_EtwEventWriteTransfer(
            v8,
            &OperationManager_ServiceModeChange_Info,
            v9,
            2u,
            (PEVENT_DATA_DESCRIPTOR)v11);
        }
        ++*((_DWORD *)this + 46);
        *((_BYTE *)a3 + 16) = 1;
      }
    }
  }
}
