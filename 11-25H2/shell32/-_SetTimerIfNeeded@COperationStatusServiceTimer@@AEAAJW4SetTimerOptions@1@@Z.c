/*
 * XREFs of ?_SetTimerIfNeeded@COperationStatusServiceTimer@@AEAAJW4SetTimerOptions@1@@Z @ 0x180167A14
 * Callers:
 *     ?_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1800581B0 (-_OnTileShown@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?Set@COperationStatusServiceTimer@@QEAAJXZ @ 0x1801E28D8 (-Set@COperationStatusServiceTimer@@QEAAJXZ.c)
 *     ?OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803BFAA0 (-OnListenedEvent@COperationStatusService@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 *     ?SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ @ 0x1803C1B48 (-SetToHumanMode@COperationStatusServiceTimer@@QEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

signed int __fastcall COperationStatusServiceTimer::_SetTimerIfNeeded(__int64 a1, int a2)
{
  UINT v2; // ebx
  signed int result; // eax

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 1 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0;
  if ( *(_DWORD *)(a1 + 8) != v2 || *(_BYTE *)(a1 + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)a1, 0x64uLL, v2, 0LL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
        return result;
    }
    *(_DWORD *)(a1 + 8) = v2;
    *(_BYTE *)(a1 + 12) = 0;
  }
  return result;
}
