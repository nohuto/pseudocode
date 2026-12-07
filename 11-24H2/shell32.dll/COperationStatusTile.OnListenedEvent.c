/*
 * XREFs of ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?_ProcessDPIChangedEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 *     ?_ProcessEventTerminateAnimation@COperationStatusTile@@AEAA_NPEAUEvent@DirectUI@@PEA_N@Z
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ
 *     _lambda_8da740b0442a664694860d72f8357270_::operator()
 */

void __fastcall COperationStatusTile::OnListenedEvent(
        COperationStatusTile *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  _QWORD *v3; // r14
  void *v5; // rax
  COperationStatusTileRateChart **v6; // rdi
  char v8; // al
  __int64 (__fastcall *v9)(__int64); // [rsp+30h] [rbp+8h] BYREF

  v3 = (_QWORD *)((char *)a3 + 8);
  v5 = (void *)*((_QWORD *)a3 + 1);
  v6 = (COperationStatusTileRateChart **)((char *)this - 48);
  if ( v5 == NotifyTileLostFocusUID )
  {
    if ( !*((_BYTE *)a3 + 32) )
    {
      *((_BYTE *)this + 481) = 0;
    }
  }
  else if ( v5 == NotifyTileReceivedFocusUID )
  {
    *((_BYTE *)this + 481) = 1;
  }
  LOBYTE(v9) = 0;
  v8 = COperationStatusTile::_ProcessEventTerminateAnimation((COperationStatusTile *)v6, a3, (bool *)&v9);
  if ( (_BYTE)v9 || v8 )
  {
    goto LABEL_20;
  }
  if ( *((_DWORD *)a3 + 5) == 1 )
  {
    v9 = (__int64 (__fastcall *)(__int64))DirectUI::Element::KeyboardNavigate;
    if ( operator==(v3, (__int64 (__fastcall **)(char *))&v9) && (unsigned int)(*((_DWORD *)a3 + 8) - 8) <= 3 )
    {
      *(_BYTE *)(*((_QWORD *)this + 13) + 232LL) = 1;
    }
  }
  if ( COperationStatusTile::_ProcessBubbledOrDirectEvent((COperationStatusTile *)v6, a3) )
  {
    goto LABEL_20;
  }
  if ( *((_DWORD *)a3 + 5) != 4 )
  {
LABEL_19:
    if ( !COperationStatusTile::_ProcessDPIChangedEvent((COperationStatusTile *)v6, a3) )
    {
      return;
    }
    goto LABEL_20;
  }
  v9 = DirectUI::HWNDElement::ThemeChange;
  if ( !operator==(v3, (__int64 (__fastcall **)(char *))&v9) )
  {
    if ( *((_DWORD *)a3 + 5) == 4 )
    {
      v9 = (__int64 (__fastcall *)(__int64))DirectUI::Element::AnimationChange;
      if ( operator==(v3, (__int64 (__fastcall **)(char *))&v9) )
      {
        COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)v6);
      }
    }
    goto LABEL_19;
  }
  COperationStatusTileRateChart::ThemeChange(v6[22]);
  v9 = (__int64 (__fastcall *)(__int64))v6;
  lambda_8da740b0442a664694860d72f8357270_::operator()((__int64)&v9);
LABEL_20:
  *((_BYTE *)a3 + 16) = 1;
}
