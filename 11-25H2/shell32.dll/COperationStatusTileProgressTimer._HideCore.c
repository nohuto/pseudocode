/*
 * XREFs of ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ
 * Callers:
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 *     ?OnCommandCancelling@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall COperationStatusTileProgressTimer::_HideCore(COperationStatusTileProgressTimer *this)
{
  __int64 result; // rax

  result = 2147549183LL;
  if ( !*((_BYTE *)this + 158) )
  {
    result = DirectUI::Element::SetContentString(*(_QWORD *)this, (__int64)&pszStart);
    if ( (int)result >= 0 )
    {
      *((_BYTE *)this + 158) = 1;
    }
  }
  return result;
}
