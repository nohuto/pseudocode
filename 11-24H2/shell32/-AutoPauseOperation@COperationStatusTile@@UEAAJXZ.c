/*
 * XREFs of ?AutoPauseOperation@COperationStatusTile@@UEAAJXZ @ 0x1803B4000
 * Callers:
 *     <none>
 * Callees:
 *     ?_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ @ 0x1803BBCC0 (-_FlashOperationManagerWindow@COperationStatusTile@@AEBAXXZ.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x1803C08A0 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::AutoPauseOperation(COperationStatusTile *this)
{
  int v1; // edx
  __int64 result; // rax
  COperationStatusTile *v3; // rbx

  v1 = *((_DWORD *)this + 48);
  result = 1LL;
  if ( v1 == 1 || v1 == 7 )
  {
    v3 = (COperationStatusTile *)((char *)this - 24);
    COperationStatusTile::_SetStateMachineUserEvent((char *)this - 24, 0LL);
    COperationStatusTile::_FlashOperationManagerWindow(v3);
    return 0LL;
  }
  return result;
}
