/*
 * XREFs of ?_KillTimerIfNeeded@COperationStatusServiceTimer@@AEAAJXZ @ 0x18005A114
 * Callers:
 *     ?_RemoveStatusTile@COperationStatusService@@AEAAJK@Z @ 0x18005844C (-_RemoveStatusTile@COperationStatusService@@AEAAJK@Z.c)
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x18005AA74 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803BB3E0 (--1COperationStatusService@@EEAA@XZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall COperationStatusServiceTimer::_KillTimerIfNeeded(HWND *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_BYTE *)this + 12) )
  {
    if ( KillTimer(*this, 0x64uLL) )
    {
      result = 0LL;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( (int)result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = 0;
    *((_BYTE *)this + 12) = 1;
  }
  return result;
}
