/*
 * XREFs of ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z
 * Callers:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ
 * Callees:
 *     ?_GetActionableStatus@DevicesUI@@AEAA?AW4ActionableStatus@@XZ
 *     ?_SetFocusOnBackButton@DevicesUI@@AEAAXXZ
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z
 *     ?SetDescendentLayoutPos@@YAXPEAVElement@DirectUI@@PEBGH_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall DevicesUI::_PrintSyncUIToState(DevicesUI *this, char a2)
{
  struct DirectUI::Element *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  unsigned int v9; // r8d

  if ( *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) && !*((_BYTE *)this + 464) && !*((_BYTE *)this + 465) )
  {
    v4 = (struct DirectUI::Element *)*((_QWORD *)this + 62);
    if ( a2 )
    {
      FireContentTransition(v4, *((struct DirectUI::Element **)this + 63), 0LL);
    }
    else
    {
      DirectUI::Element::SetVisible((__int64)v4, 0LL);
      LOBYTE(v5) = 1;
      DirectUI::Element::SetVisible(*((_QWORD *)this + 63), v5);
    }
    *((_BYTE *)this + 464) = 1;
  }
  if ( !*((_BYTE *)this + 461) && (unsigned int)DevicesUI::_GetActionableStatus((__int64)this) == 1 )
  {
    v6 = *((_QWORD *)this + 86);
    if ( *(_BYTE *)(v6 + 12) )
    {
      if ( *(_BYTE *)v6 && *(_DWORD *)(v6 + 8) )
      {
        v7 = *((_QWORD *)this + 56);
        *((_BYTE *)this + 461) = 1;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 24) + 40LL))(*(_QWORD *)(v7 + 24));
      }
    }
  }
  v8 = *((_QWORD *)this + 86);
  if ( *(_BYTE *)(v8 + 1) )
  {
    if ( *((_BYTE *)this + 461) || !*(_BYTE *)v8 || (v9 = 1, !*(_DWORD *)(v8 + 8)) )
    {
      v9 = -3;
    }
    SetDescendentLayoutPos(this, L"eSeeAllPad", v9, a2);
    SetDescendentLayoutPos(this, L"eAddDevicePad", 1u, a2);
  }
  else
  {
    DevicesUI::_SetFocusOnBackButton(this);
  }
}
