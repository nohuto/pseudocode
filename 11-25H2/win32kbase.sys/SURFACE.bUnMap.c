/*
 * XREFs of ?bUnMap@SURFACE@@QEAAHXZ
 * Callers:
 *     ?bUnMap@SURFREFVIEW@@QEAAHXZ
 * Callees:
 *     ?vUnlockSimple@W32PIDLOCK@@QEAAXXZ
 */

__int64 __fastcall SURFACE::bUnMap(SURFACE *this)
{
  if ( *((_QWORD *)this + 31) || (*((_DWORD *)this + 29) & 1) != 0 )
  {
    if ( _bittest16((const signed __int16 *)this + 51, 0xBu) )
    {
      KeReleaseMutex(*(PRKMUTEX *)(*((_QWORD *)this + 39) + 64LL), 0);
      W32PIDLOCK::vUnlockSimple((SURFACE *)((char *)this + 272));
    }
  }
  return 1LL;
}
