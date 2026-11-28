/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18021D734
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800581B0 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ @ 0x18005976C (-_AnimateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803C7588 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_ScrollWindowToTile(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    v2 = *(_QWORD *)a2;
    v4 = 0;
    if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(v2 + 72))(a2, &v4) >= 0 )
      COperationStatusService::_ScrollWindowToTile(this, v4);
  }
}
