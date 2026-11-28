/*
 * XREFs of ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z @ 0x18005A5E0
 * Callers:
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z @ 0x180059F30 (-SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z.c)
 *     ?UpdateStatusElements@COperationStatusTile@@UEAAJXZ @ 0x18005A5C0 (-UpdateStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x18005AA74 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ?OnDisplay@COperationStatusTile@@UEAAXXZ @ 0x1803BEC40 (-OnDisplay@COperationStatusTile@@UEAAXXZ.c)
 *     ?SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z @ 0x1803C1840 (-SetOperationType@COperationStatusTile@@UEAAJW4OPERATION_TYPE@@@Z.c)
 * Callees:
 *     ?_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z @ 0x180059204 (-_UpdateCurrentItem@COperationStatusTile@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ @ 0x180059F04 (-_CheckIfTileShouldUpdate@COperationStatusTile@@AEAA_NXZ.c)
 *     ?SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ @ 0x18005A76C (-SetOnTimerEvent@CUICommandStateMachine@@QEAAXXZ.c)
 *     ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z @ 0x18005A7F0 (-_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z @ 0x18005B190 (-_RefreshCachedValues@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateStatusElements(COperationStatusTile *this, char a2)
{
  __int64 v4; // rdx
  int refreshed; // edi
  __int64 v6; // r8
  int v7; // ebx
  __int64 v8; // r8
  char v9; // r14
  struct IShellItem *v10; // rcx
  __int64 (__fastcall ***v11)(_QWORD, GUID *, bool *); // r9
  bool v13[8]; // [rsp+20h] [rbp-28h] BYREF

  CUICommandStateMachine::SetOnTimerEvent((COperationStatusTile *)((char *)this + 192));
  if ( a2 && COperationStatusTile::_CheckIfTileShouldUpdate(this) )
  {
    v4 = 7LL;
    *(_DWORD *)v13 = 7;
  }
  else
  {
    *(_DWORD *)v13 = 0;
    refreshed = (*(__int64 (__fastcall **)(_QWORD, bool *))(**((_QWORD **)this + 51) + 24LL))(
                  *((_QWORD *)this + 51),
                  v13);
    if ( refreshed < 0 || (v4 = *(unsigned int *)v13, !*(_DWORD *)v13) )
    {
LABEL_4:
      if ( refreshed < 0 )
        return (unsigned int)refreshed;
      goto LABEL_5;
    }
  }
  refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 408, v4, v6);
  if ( refreshed < 0 )
    goto LABEL_4;
  *((_DWORD *)this + 122) |= *(_DWORD *)v13;
LABEL_5:
  v7 = *((_DWORD *)this + 122);
  refreshed = COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(this, v4);
  v9 = 0;
  if ( (v7 & 2) != 0 )
  {
    v10 = 0LL;
    *(_QWORD *)v13 = 0LL;
    refreshed = 0;
    if ( (*((_BYTE *)this + 492) & 2) == 0 )
    {
      refreshed = COperationStatusTileCache::_RefreshCachedValues((char *)this + 408, 2LL, v8);
      v10 = *(struct IShellItem **)v13;
    }
    if ( refreshed >= 0 )
    {
      v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, bool *))*((_QWORD *)this + 60);
      if ( v11 )
      {
        refreshed = (**v11)(*((_QWORD *)this + 60), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v13);
        v10 = *(struct IShellItem **)v13;
      }
      *((_DWORD *)this + 122) &= ~2u;
      if ( refreshed >= 0 )
      {
        COperationStatusTile::_UpdateCurrentItem(this, v10);
        v9 = 1;
        v10 = *(struct IShellItem **)v13;
      }
    }
    if ( v10 )
      ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
    if ( v9 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 40LL))(*((_QWORD *)this + 45));
  }
  return (unsigned int)refreshed;
}
