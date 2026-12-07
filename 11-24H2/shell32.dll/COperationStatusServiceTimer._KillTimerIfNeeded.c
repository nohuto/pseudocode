/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ
 * Callees:
 *     ResultFromKnownLastError
 */

signed int __fastcall COperationStatusServiceTimer::_KillTimerIfNeeded(HWND *this)
{
  signed int result; // eax

  result = 0;
  if ( !*((_BYTE *)this + 12) )
  {
    if ( KillTimer(*this, 0x64uLL) )
    {
      result = 0;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( result < 0 )
      {
        return result;
      }
    }
    *((_DWORD *)this + 2) = 0;
    *((_BYTE *)this + 12) = 1;
  }
  return result;
}
