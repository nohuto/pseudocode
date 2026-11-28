/*
 * XREFs of ?_GetTitleResId@CDevicesFlow@@EEAAIXZ @ 0x1802F6F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlow::_GetTitleResId(CDevicesFlow *this)
{
  switch ( *((_DWORD *)this + 12) )
  {
    case 1:
      return 9521LL;
    case 2:
      return 9523LL;
    case 4:
      return 9524LL;
    case 8:
      return 9522LL;
  }
  return 9520LL;
}
