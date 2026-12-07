/*
 * XREFs of ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ
 *     ?_ProjectUpdateErrorString@DevicesUI@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?TriggerFade@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IPEAK@Z
 */

void __fastcall DevicesUI::_UpdateErrorDisplay(DevicesUI *this, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v5; // ecx
  int v6; // ecx
  DWORD v7; // esi
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rdi
  struct DirectUI::Element *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DirectUI::Element *v14; // rdx
  struct DirectUI::Element *v15; // rdx
  void *v16; // [rsp+30h] [rbp+8h] BYREF

  v3 = a2;
  if ( (_BYTE)a2 )
  {
    v5 = *((_DWORD *)this + 114) - 1;
    if ( v5 && (v6 = v5 - 1) != 0 )
    {
      if ( v6 == 6 )
      {
        DevicesUI::_ProjectUpdateErrorString(this, a2, a3);
      }
    }
    else
    {
      DevicesUI::_HandleUpdateErrorStringForContractMode(this);
    }
  }
  if ( *((_BYTE *)this + 466) != v3 && !*((_BYTE *)this + 465) )
  {
    *((_BYTE *)this + 466) = v3;
    v7 = timeGetTime() - *((_DWORD *)this + 118);
    v8 = StrToID((__int64)L"eDeviceListsContainer");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v8);
    v10 = Descendent;
    if ( v3 )
    {
      v11 = (struct DirectUI::Element *)Descendent;
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 61), 0xFFFFFFFFLL);
        v13 = *((_QWORD *)this + 61);
LABEL_17:
        LOBYTE(v12) = 1;
        DirectUI::Element::SetVisible(v13, v12);
        return;
      }
      if ( v7 < 0x2DD )
      {
        DirectUI::Element::SetLayoutPos(Descendent, 4294967293LL);
        DirectUI::Element::SetLayoutPos(*((_QWORD *)this + 61), 0xFFFFFFFFLL);
        v14 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
        v16 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerFade(&v16, v14, 6u, 0LL);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v16);
        return;
      }
      v15 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
    }
    else
    {
      v11 = (struct DirectUI::Element *)*((_QWORD *)this + 61);
      if ( v7 < 0xC8 )
      {
        DirectUI::Element::SetLayoutPos((__int64)v11, 4294967293LL);
        DirectUI::Element::SetLayoutPos(v10, 0xFFFFFFFFLL);
        v13 = v10;
        goto LABEL_17;
      }
      v15 = (struct DirectUI::Element *)Descendent;
    }
    FireContentTransition(v11, v15, 0LL);
  }
}
