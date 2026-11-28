/*
 * XREFs of ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1804225DC
 * Callers:
 *     ?v_Cancel@CCalendarControl@@EEAAXXZ @ 0x180422B70 (-v_Cancel@CCalendarControl@@EEAAXXZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180422BE0 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1804232A0 (-v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::_SetDates(CCalendarControl *this, HWND a2)
{
  __int128 *v4; // r9
  __int128 v5; // xmm0
  UINT v6; // edx

  if ( a2 && *((_DWORD *)this + 82) )
  {
    v4 = (__int128 *)((char *)this + 336);
    if ( *((_DWORD *)this + 34) <= 1u )
    {
      v6 = 4098;
    }
    else
    {
      if ( !*((_DWORD *)this + 83) )
      {
        v5 = *v4;
        *((_DWORD *)this + 83) = 1;
        *((_OWORD *)this + 22) = v5;
      }
      v6 = 4102;
    }
    SendMessageW(a2, v6, 0LL, (LPARAM)v4);
    *((_DWORD *)this + 24) = 0;
  }
}
