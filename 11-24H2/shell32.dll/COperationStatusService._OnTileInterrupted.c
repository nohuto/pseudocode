/*
 * XREFs of ?_OnTileInterrupted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callers:
 *     ?NotifyTileInterrupted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z
 * Callees:
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_InsertItem
 */

void __fastcall COperationStatusService::_OnTileInterrupted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  _DWORD *v4; // rax
  int v5; // edx
  int pitem; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  pitem = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(v2 + 72))(a2, &pitem) >= 0 )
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
