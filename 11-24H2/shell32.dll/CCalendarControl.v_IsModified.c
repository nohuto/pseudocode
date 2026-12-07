/*
 * XREFs of ?v_IsModified@CCalendarControl@@EEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDates@CCalendarControl@@AEAAJPEAU_SYSTEMTIME@@0PEAH@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCalendarControl::v_IsModified(CCalendarControl *this)
{
  struct _SYSTEMTIME v3; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 24) && *((_DWORD *)this + 34) <= 1u )
  {
    v3 = 0LL;
    CCalendarControl::_GetDates(this, &v3, 0LL, 0LL);
  }
  return *((unsigned int *)this + 24);
}
