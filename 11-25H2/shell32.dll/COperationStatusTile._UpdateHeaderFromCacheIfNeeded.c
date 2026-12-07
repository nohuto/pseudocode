/*
 * XREFs of ?_UpdateHeaderFromCacheIfNeeded@COperationStatusTile@@AEAAJ_N@Z
 * Callers:
 *     ?_UpdateStatusElements@COperationStatusTile@@AEAAJ_N@Z
 * Callees:
 *     ?_InitializeIfNeeded@COperationStatusTileCache@@AEAAJW4OPERATION_STATUS_DATA_DIRTY_FLAGS@@@Z
 *     ?GetLocations@COperationStatusTileCache@@QEAAJPEAPEAUIShellItem@@0@Z
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall COperationStatusTile::_UpdateHeaderFromCacheIfNeeded(COperationStatusTile *this)
{
  char *v2; // rdi
  int Locations; // ebx
  __int64 v4; // rbp
  char v5; // cl
  char v6; // bl
  struct IShellItem *v8; // [rsp+40h] [rbp-28h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp-20h] BYREF

  v2 = (char *)this + 408;
  Locations = COperationStatusTileCache::_InitializeIfNeeded((__int64)this + 408, 4);
  if ( Locations >= 0 )
  {
    v4 = *((_QWORD *)v2 + 3);
    *((_DWORD *)v2 + 20) &= ~4u;
    v9 = 0LL;
    v8 = 0LL;
    Locations = COperationStatusTileCache::GetLocations((COperationStatusTileCache *)v2, &v9, &v8);
    if ( Locations >= 0 )
    {
      v5 = 0;
      if ( v9 || v8 )
      {
        v5 = 1;
      }
      v6 = v5 | 2;
      if ( (*((_DWORD *)this + 41) & 0x4000000) == 0 )
      {
        v6 = v5;
      }
      Locations = OperationTileElement::UpdateHeader(
                    *((__int64 **)this + 19),
                    *((_DWORD *)this + 36),
                    *((_DWORD *)this + 50),
                    v4,
                    v9,
                    v8,
                    v6);
    }
    if ( v8 )
    {
      ((void (__fastcall *)(struct IShellItem *))v8->lpVtbl->Release)(v8);
    }
    if ( v9 )
    {
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
    }
  }
  return (unsigned int)Locations;
}
