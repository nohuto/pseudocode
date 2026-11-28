/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z @ 0x18012F5B8
 * Callers:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x1800F07A0 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x18012EA30 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18012F448 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ??1CTextPropertyControl@@EEAA@XZ @ 0x18022225C (--1CTextPropertyControl@@EEAA@XZ.c)
 *     ??1CDropListControlBase@@MEAA@XZ @ 0x180414950 (--1CDropListControlBase@@MEAA@XZ.c)
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ @ 0x180414A8C (--1CHyperlinkPropertyControl@@EEAA@XZ.c)
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ @ 0x180415F4C (-_AddToolTips@CIconListControl@@AEAAJXZ.c)
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180417980 (-v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180417AE0 (-v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180417C20 (-v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ @ 0x180417E80 (-v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ @ 0x180417EA0 (-v_DestroyActiveWindow@CIconListControl@@EEAAXXZ.c)
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ @ 0x180417EC0 (-v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ.c)
 *     ??1CMVPEditControl@@UEAA@XZ @ 0x180419470 (--1CMVPEditControl@@UEAA@XZ.c)
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ @ 0x180420F10 (-v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x1804213F8 (--1CCalendarControl@@EEAA@XZ.c)
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180422BE0 (-v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z.c)
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ @ 0x180422E60 (-v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x180423838 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?Destroy@CRatingsControl@@UEAAJXZ @ 0x180423BC0 (-Destroy@CRatingsControl@@UEAAJXZ.c)
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z @ 0x1804BE09C (-_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SafeDestroyWindow(HWND *a1)
{
  HWND v1; // rdx
  BOOL result; // eax

  v1 = *a1;
  result = 1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DestroyWindow(v1);
  }
  return result;
}
