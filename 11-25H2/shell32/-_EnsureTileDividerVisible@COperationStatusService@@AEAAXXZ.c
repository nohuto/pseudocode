/*
 * XREFs of ?_EnsureTileDividerVisible@COperationStatusService@@AEAAXXZ @ 0x18022A250
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800581B0 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180058370 (-_RemoveTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_EnsureTileDividerVisible(COperationStatusService *this, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // di
  __int64 v5; // rcx
  char v6; // al

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
  {
    v4 = 0;
    do
    {
      LOBYTE(a2) = v4;
      v5 = *(_QWORD *)(*((_QWORD *)this + 18) + 8 * v2 - 8);
      if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 168LL))(v5, a2) >= 0 )
      {
        v6 = v4;
        if ( !v4 )
          v6 = 1;
        v4 = v6;
      }
      --v2;
    }
    while ( v2 );
  }
}
