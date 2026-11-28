/*
 * XREFs of ?_ClearDirtyFlags@CSummaryPage@@AEAAXXZ @ 0x18040A4B0
 * Callers:
 *     ?_RemoveProperties@CSummaryPage@@AEAAJXZ @ 0x18040B4D4 (-_RemoveProperties@CSummaryPage@@AEAAJXZ.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x18040B9C4 (-_Save@CSummaryPage@@AEAAJXZ.c)
 * Callees:
 *     ?_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z @ 0x18040A6B0 (-_GetItemData@CSummaryPage@@AEAAJHPEAPEAUPROPLISTVIEWDATA@@@Z.c)
 */

void __fastcall CSummaryPage::_ClearDirtyFlags(HWND *this)
{
  int v2; // ebx
  int v3; // edi
  struct PROPLISTVIEWDATA *v4; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = SendMessageW(this[11], 0x1004u, 0LL, 0LL);
  if ( v3 > 0 )
  {
    do
    {
      v4 = 0LL;
      if ( (int)CSummaryPage::_GetItemData((CSummaryPage *)this, v2, &v4) >= 0 )
        *((_BYTE *)v4 + 40) = 0;
      ++v2;
    }
    while ( v2 < v3 );
  }
}
