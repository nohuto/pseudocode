/*
 * XREFs of ?s_PageCallback@CSummaryPage@@CAIPEAUHWND__@@IPEAU_PROPSHEETPAGEW@@@Z @ 0x18040BEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSummaryPage@@UEAAKXZ @ 0x180409CD0 (-Release@CSummaryPage@@UEAAKXZ.c)
 */

__int64 __fastcall CSummaryPage::s_PageCallback(HWND a1, int a2, struct _PROPSHEETPAGEW *a3)
{
  LPARAM lParam; // rax
  unsigned int v4; // ebx
  int v5; // edx

  lParam = a3->lParam;
  v4 = 0;
  if ( lParam )
  {
    if ( a2 )
    {
      v5 = a2 - 1;
      if ( v5 )
        return v5 == 1;
      else
        CSummaryPage::Release((CSummaryPage *)a3->lParam);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(lParam + 40));
    }
  }
  return v4;
}
