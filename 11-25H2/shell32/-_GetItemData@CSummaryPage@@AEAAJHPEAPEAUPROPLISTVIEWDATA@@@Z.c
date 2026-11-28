/*
 * XREFs of ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x180412B30
 * Callers:
 *     ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804114C0 (-BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z @ 0x180411C70 (-EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z.c)
 *     ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z @ 0x180411EB0 (-GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z @ 0x1804126CC (-_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z.c)
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x180412930 (-_ClearDirtyFlags@CSummaryPage@@AEAAXXZ.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1804131D4 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall CSummaryPage::_GetItemData(CSummaryPage *this, int a2, struct PROPLISTVIEWDATA **a3)
{
  unsigned int v6; // esi
  HWND v7; // rcx
  LPARAM lParam; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-80h] BYREF
  struct PROPLISTVIEWDATA *v11; // [rsp+48h] [rbp-60h]

  *a3 = 0LL;
  v6 = -2147467259;
  memset_0(v10, 0, 0x50uLL);
  v7 = (HWND)*((_QWORD *)this + 11);
  HIDWORD(lParam) = a2;
  LODWORD(lParam) = 4;
  if ( (unsigned int)SendMessageW(v7, 0x104Bu, 0LL, (LPARAM)&lParam) )
  {
    v6 = -2147418113;
    if ( v11 )
    {
      *a3 = v11;
      return 0;
    }
  }
  return v6;
}
