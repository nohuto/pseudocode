/*
 * XREFs of ?v_Commit@CCalendarControl@@EEAAXXZ @ 0x180422B80
 * Callers:
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x180422E60 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 * Callees:
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z @ 0x180421FD8 (-_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z.c)
 */

void __fastcall CCalendarControl::v_Commit(struct _SYSTEMTIME *this)
{
  if ( *(_QWORD *)&this[7].wHour && (*(_DWORD *)&this[6].wYear || *(_DWORD *)&this[8].wHour <= 1u) )
  {
    CCalendarControl::_GetDates((CCalendarControl *)this, this + 21, this + 22, 0LL);
    *(_DWORD *)&this[20].wSecond = 1;
    *(_DWORD *)&this[20].wHour = 1;
  }
}
