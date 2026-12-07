/*
 * XREFs of ?_SetDisplayModeAllTiles@COperationStatusService@@AEAAXXZ
 * Callers:
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ?_GetDeltaTime@COperationManagerTelemetry@@QEAAKXZ
 *     ?_OnTileSizeChange@COperationStatusService@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall COperationStatusService::_SetDisplayModeAllTiles(COperationStatusService *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  __int64 v5; // rdx
  char Selected; // si
  unsigned __int64 v7; // rbx
  int i; // eax
  __int64 v9; // rcx
  COperationManagerTelemetry *v10; // rcx

  v1 = *((_QWORD *)this + 29);
  v3 = StrToID((__int64)L"eltDisplayModeBtn");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    Selected = DirectUI::Element::GetSelected(Descendent);
    v7 = 0LL;
    for ( i = 0; v7 < *((_QWORD *)this + 19); ++v7 )
    {
      if ( i < 0 )
      {
        break;
      }
      LOBYTE(v5) = Selected;
      v9 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v7);
      i = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, v5);
    }
    v10 = (COperationStatusService *)((char *)this + 256);
    if ( *((_BYTE *)this + 247) )
    {
      *((_DWORD *)this + 68) += COperationManagerTelemetry::_GetDeltaTime(v10);
    }
    else
    {
      *((_DWORD *)this + 67) += COperationManagerTelemetry::_GetDeltaTime(v10);
    }
    *((_BYTE *)this + 247) = Selected;
  }
  COperationStatusService::_OnTileSizeChange(this);
}
