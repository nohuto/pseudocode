/*
 * XREFs of ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVBRUSH@@@Z
 *     ?DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT_FAST_OPT@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVLFONT@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     bDeleteBrush
 *     HANDLELOCK_bLockHobj
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HANDLELOCK::bLockHobj(HANDLELOCK *this, struct HOBJ__ *a2, char a3)
{
  __int16 v4; // edi^2

  v4 = WORD1(a2);
  if ( *((_DWORD *)this + 2) )
  {
    return 0LL;
  }
  HANDLELOCK::vLockHandle(this, (unsigned __int16)a2 | ((unsigned int)a2 >> 8) & 0xFF0000, 0);
  if ( *((_DWORD *)this + 2) && (*(_BYTE *)(*(_QWORD *)this + 14LL) != a3 || *(_WORD *)(*(_QWORD *)this + 12LL) != v4) )
  {
    *((_BYTE *)this + 13) = 1;
    HANDLELOCK::vUnlock(this);
  }
  return *((unsigned int *)this + 2);
}
