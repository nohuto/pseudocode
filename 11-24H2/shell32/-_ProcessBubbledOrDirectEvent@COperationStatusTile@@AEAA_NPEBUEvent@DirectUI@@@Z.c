/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x1801D3178
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803B7D50 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18018CB10 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801A8DE8 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180275B4C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803B2990 (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803BA0B0 (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1803BFA68 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803C08A0 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1803C1894 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  char v2; // di
  void **v5; // rbx
  void *v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  _BOOL8 Selected; // rdi
  __int64 v12; // rdx
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  __int64 v17; // r9
  bool v18; // dl
  unsigned int i; // r8d
  struct DirectUI::Element *Root; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  HWND v23; // rax
  HWND Parent; // rax
  DirectUI::Element *v25; // rsi
  unsigned __int16 ID; // bx
  unsigned __int16 v27; // bx
  struct UID (__high *v29)(void); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (void **)((char *)a2 + 8);
    if ( *((_UNKNOWN **)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
      return 1;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v29 = DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v29) )
      {
        if ( ((*((_DWORD *)a2 + 8) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = this[19];
        v8 = StrToID(L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        v10 = (DirectUI::Element *)element_cast<CheckboxElement>(Descendent);
        Selected = DirectUI::Element::GetSelected(v10);
        this[47] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          Selected,
                                          *((unsigned int *)a2 + 8));
        if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            Selected);
        v12 = (unsigned int)(((*((_DWORD *)a2 + 8) - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        COperationStatusTile::_SetStateMachineUserEvent(this, v12);
        return 1;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v13 = this[19];
        v14 = StrToID(L"eltInterruptDoForAll");
        v15 = DirectUI::Element::FindDescendent(v13, v14);
        if ( v15 )
        {
          v16 = (DirectUI::Element *)element_cast<CheckboxElement>(v15);
          **((_DWORD **)a2 + 4) = DirectUI::Element::GetSelected(v16);
        }
        v17 = *((_QWORD *)a2 + 4);
        v18 = 0;
        this[47] = (DirectUI::Element *)v17;
        for ( i = 0; i < *(_DWORD *)(v17 + 16); v18 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 4LL * i++) == 4 )
        {
          if ( v18 )
            break;
        }
        v12 = 2 - (unsigned int)v18;
        goto LABEL_19;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v21 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v22 = *((_DWORD *)this + 24);
        v23 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 360LL))(v21);
        Parent = GetParent(v23);
        PostMessageW(Parent, 0x8000u, 0LL, v22);
      }
      else
      {
        v29 = DirectUI::Button::Click;
        if ( operator==(v5, (__int64 (__fastcall **)(char *))&v29) )
        {
          v25 = *(DirectUI::Element **)a2;
          ID = DirectUI::Element::GetID(v25);
          if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore(this, 0LL);
            return 1;
          }
          v27 = DirectUI::Element::GetID(v25);
          if ( v27 == (unsigned __int16)StrToID(L"eltPauseButton") )
          {
            COperationStatusTile::_SetStateMachineUserEvent(this, 0LL);
            return 1;
          }
        }
      }
    }
  }
  return v2;
}
