/*
 * XREFs of ?SafeDestroyWindow@@YAHPEAPEAUHWND__@@@Z
 * Callers:
 *     ??1CCalendarControl@@EEAA@XZ
 *     ??1CDropListControlBase@@MEAA@XZ
 *     ??1CHyperlinkPropertyControl@@EEAA@XZ
 *     ??1CMVPEditControl@@UEAA@XZ
 *     ??1CPropertyControlBase@@MEAA@XZ
 *     ??1CRatingsControl@@EEAA@XZ
 *     ??1CTextPropertyControl@@EEAA@XZ
 *     ?_AddToolTips@CIconListControl@@AEAAJXZ
 *     ?_SetDesiredState@CPropertyControlBase@@AEAAXHH@Z
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ
 *     ?Destroy@CRatingsControl@@UEAAJXZ
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ
 *     ?v_CreateActiveWindow@CCalendarControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CDropListControlBase@@MEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CHyperlinkPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_CreateActiveWindow@CTextPropertyControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z
 *     ?v_DestroyActiveWindow@CCalendarControl@@EEAAXXZ
 *     ?v_DestroyActiveWindow@CDropListControlBase@@MEAAXXZ
 *     ?v_DestroyActiveWindow@CIconListControl@@EEAAXXZ
 *     ?v_DestroyActiveWindow@CMVPEditControl@@EEAAXXZ
 *     ?v_DestroyActiveWindow@CTextPropertyControl@@EEAAXXZ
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
