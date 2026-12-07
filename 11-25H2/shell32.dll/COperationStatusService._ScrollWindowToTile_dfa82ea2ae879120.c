/*
 * XREFs of ?_ScrollWindowToTile@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?_AnimateTiles@COperationStatusService@@AEAAXXZ
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      COperationStatusService::_ScrollWindowToTile(this, v4);
    }
  }
}
