/*
 * XREFs of ??1MULTIDEVLOCKOBJ@@QEAA@XZ
 * Callers:
 *     ??_GMULTIDEVLOCKOBJ@@QEAAPEAXI@Z
 * Callees:
 *     ?vUnlock@MULTIDEVLOCKOBJ@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall MULTIDEVLOCKOBJ::~MULTIDEVLOCKOBJ(char **this, __int64 a2, __int64 a3, __int64 a4)
{
  MULTIDEVLOCKOBJ::vUnlock((MULTIDEVLOCKOBJ *)this, a2, a3, a4);
  if ( (*(_DWORD *)this & 2) != 0 )
  {
    GreDeleteFastMutex(this[1]);
  }
}
