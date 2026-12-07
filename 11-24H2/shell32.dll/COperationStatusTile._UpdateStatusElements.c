/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  int refreshed; // edi
  char v5; // dl
  int v6; // ebx
  char v7; // r14
  struct IShellItem *v8; // rcx
  __int64 (__fastcall ***v9)(_QWORD, GUID *, bool *); // r9
  bool v11[8]; // [rsp+20h] [rbp-28h] BYREF

  CUICommandStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 192));
  if ( a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this) )
  {
    v5 = 7;
    *(_DWORD *)v11 = 7;
  }
  else
  {
    *(_DWORD *)v11 = 0;
    refreshed = (*(__int64 (__fastcall **)(_QWORD, bool *))(**((_QWORD **)this + 51) + 24LL))(
                  *((_QWORD *)this + 51),
                  v11);
    if ( refreshed < 0 || (v5 = v11[0], !*(_DWORD *)v11) )
    {
LABEL_4:
      if ( refreshed < 0 )
      {
        return (unsigned int)refreshed;
      }
      goto LABEL_5;
    }
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues((_QWORD *)this + 51, v5);
  if ( refreshed < 0 )
  {
    goto LABEL_4;
  }
  *((_DWORD *)this + 122) |= *(_DWORD *)v11;
LABEL_5:
  v6 = *((_DWORD *)this + 122);
  refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(this);
  v7 = 0;
  if ( (v6 & 2) != 0 )
  {
    v8 = 0LL;
    *(_QWORD *)v11 = 0LL;
    refreshed = 0;
    if ( (*((_BYTE *)this + 492) & 2) == 0 )
    {
      refreshed = COperationStatusTileCache::_RefreshCachedValues((_QWORD *)this + 51, 2);
      v8 = *(struct IShellItem **)v11;
    }
    if ( refreshed >= 0 )
    {
      v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, bool *))*((_QWORD *)this + 60);
      if ( v9 )
      {
        refreshed = (**v9)(*((_QWORD *)this + 60), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v11);
        v8 = *(struct IShellItem **)v11;
      }
      *((_DWORD *)this + 122) &= ~2u;
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v8);
        v7 = 1;
        v8 = *(struct IShellItem **)v11;
      }
    }
    if ( v8 )
    {
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
    }
  }
  return (unsigned int)refreshed;
}
