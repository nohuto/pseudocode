/*
 * XREFs of ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z
 * Callers:
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     ?_HideCore@COperationStatusTileProgressTimer@@AEAAJXZ
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 */

signed int __fastcall COperationStatusTileProgressTimer::_SuspendCore(COperationStatusTileProgressTimer *a1, char a2)
{
  int v5; // edx
  char v6; // cl
  signed int result; // eax

  v5 = a2 & 2;
  v6 = a2 & 1;
  if ( v6 && v5 )
  {
    return -2147024809;
  }
  if ( !*((_BYTE *)a1 + 155) && (!v6 || v6 != *((_BYTE *)a1 + 158)) )
  {
    result = 0;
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
    if ( result < 0 )
    {
      return result;
    }
    goto LABEL_12;
  }
  return -2147418113;
}
