/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x1801B6C18
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1801B6BA4 (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ @ 0x1803BF7C0 (-OnInterrupting@COperationStatusTile@@UEAAXXZ.c)
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803BFD50 (-OnPaused@COperationStatusTile@@UEAAXXZ.c)
 * Callees:
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180227560 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x1803C43A8 (-_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTileProgressTimer::_SuspendCore(COperationStatusTileProgressTimer *a1, char a2)
{
  int v5; // edx
  char v6; // cl
  __int64 result; // rax

  v5 = a2 & 2;
  v6 = a2 & 1;
  if ( v6 && v5 )
    return 2147942487LL;
  if ( !*((_BYTE *)a1 + 155) && (!v6 || v6 != *((_BYTE *)a1 + 158)) )
  {
    result = 0LL;
    if ( v6 )
    {
      result = COperationStatusTileProgressTimer::_HideCore(a1);
    }
    else
    {
      if ( !v5 )
      {
LABEL_12:
        *((_BYTE *)a1 + 155) = 1;
        *((_BYTE *)a1 + 156) = (a2 & 4) != 0;
        return result;
      }
      result = COperationStatusTileProgressTimer::_SetCalculatingMessage(a1);
    }
    if ( (int)result < 0 )
      return result;
    goto LABEL_12;
  }
  return 2147549183LL;
}
