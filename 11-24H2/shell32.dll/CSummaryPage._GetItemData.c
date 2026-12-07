/*
 * XREFs of ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z
 * Callers:
 *     ?_BuildPropertyChangeArray@CSummaryPage@@AEAAJPEAPEAUIPropertyChangeArray@@@Z
 *     ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z
 *     ?BeginSubItemEdit@CSummaryPage@@UEAAJHHW4LV_EDIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?EndSubItemEdit@CSummaryPage@@UEAAJHHHPEAUIPropertyControl@@@Z
 *     ?GetSubItemControl@CSummaryPage@@UEAAJHHAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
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
