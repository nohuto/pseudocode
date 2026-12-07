/*
 * XREFs of ?SignalSEB@CFSVPProvider@@AEAAX_N0@Z
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callees:
 *     ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 *     ?SignalSEBWorker@CFSVPProvider@@AEAAXXZ
 */

void __fastcall CFSVPProvider::SignalSEB(CFSVPProvider *this, char a2, char a3)
{
  _RTL_CRITICAL_SECTION *v3; // rsi

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  *((_BYTE *)this + 73) = a2;
  *((_BYTE *)this + 74) = a3;
  if ( (a2 != *((_BYTE *)this + 75) || a3 != *((_BYTE *)this + 76))
    && (int)CFSVPProvider::RequestThreadpoolWork(this) < 0 )
  {
    CFSVPProvider::SignalSEBWorker(this);
  }
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
}
