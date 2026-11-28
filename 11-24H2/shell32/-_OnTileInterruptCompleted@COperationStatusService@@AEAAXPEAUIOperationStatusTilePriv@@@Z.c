/*
 * XREFs of ?_OnTileInterruptCompleted@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803BEBF8
 * Callers:
 *     ?NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803B6460 (-NotifyTileInterruptCompleted@COperationStatusService@@UEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ @ 0x1803B9F94 (-_AlertTileTimeRemainingCalculation@COperationStatusService@@AEAAXXZ.c)
 *     ?_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z @ 0x1803BF6E8 (-_ScrollWindowToTile@COperationStatusService@@AEAAXK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall COperationStatusService::_OnTileInterruptCompleted(
        COperationStatusService *this,
        struct IOperationStatusTilePriv *a2)
{
  __int64 v2; // rax
  int *v4; // rax
  char v5; // bp
  int v6; // esi
  int v7; // edi
  _DWORD *ItemPtr; // rax
  unsigned int *v9; // rax
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = 0;
  if ( (*(int (__fastcall **)(struct IOperationStatusTilePriv *, int *))(v2 + 72))(a2, &v10) >= 0 )
  {
    v4 = (int *)*((_QWORD *)this + 26);
    v5 = 0;
    if ( v4 )
    {
      v6 = *v4;
      v7 = 0;
      if ( *v4 > 0 )
      {
        while ( !v5 )
        {
          ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 26), v7);
          if ( ItemPtr && *ItemPtr == v10 )
          {
            DSA_DeleteItem(*((HDSA *)this + 26), v7);
            v5 = 1;
            if ( v7 )
            {
              *((_BYTE *)this + 246) = 0;
            }
            else if ( *((_BYTE *)this + 246) && v6 > 1 )
            {
              v9 = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 26), 0);
              COperationStatusService::_ScrollWindowToTile(this, *v9);
              break;
            }
          }
          if ( ++v7 >= v6 )
            break;
        }
      }
    }
    COperationStatusService::_AlertTileTimeRemainingCalculation(this);
  }
}
