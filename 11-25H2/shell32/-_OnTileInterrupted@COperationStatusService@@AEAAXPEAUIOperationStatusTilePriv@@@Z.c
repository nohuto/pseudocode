/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803C6B84
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BE310 (-NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803C1E34 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803C7588 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  _DWORD *v4; // rax
  unsigned int v5; // edx
  unsigned int pitem; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  pitem = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, unsigned int *))(v2 + 72))(a2, &pitem) >= 0 )
  {
    v4 = (_DWORD *)*((_QWORD *)this + 26);
    if ( !v4 || !*v4 )
    {
      v5 = pitem;
      *((_BYTE *)this + 246) = 1;
      COperationStatusService::_ScrollWindowToTile(this, v5);
    }
    DSA_InsertItem(*((HDSA *)this + 26), 0x7FFFFFFF, &pitem);
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
