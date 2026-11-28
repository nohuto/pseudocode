/*
 * XREFs of ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400A6DC4
 * Callers:
 *     ?GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z @ 0x1400A6F48 (-GetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXPEAK@Z.c)
 *     ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400A75BC (-SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x1400A6C30 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

__int64 __fastcall FindEASLockOutEntryForSID(void **a1, int a2, void *a3, int *a4)
{
  int v5; // esi
  int v6; // edi
  int v7; // r9d
  int v10; // eax
  int v11; // eax
  int v12; // ecx

  v5 = a2 - 1;
  v6 = 0;
  v7 = 0;
  *a4 = 0;
  if ( a1 && a2 )
  {
    v10 = 0;
    while ( v6 <= v5 )
    {
      v11 = (v5 + v6) / 2;
      *a4 = v11;
      v7 = CompareSIDs(a3, a1[2 * v11 + 1]);
      if ( !v7 )
        return 1LL;
      v10 = *a4;
      if ( v7 >= 0 )
        v6 = *a4 + 1;
      v12 = v10 - 1;
      if ( v7 >= 0 )
        v12 = v5;
      v5 = v12;
    }
    if ( v7 > 0 )
      *a4 = v10 + 1;
  }
  return 0LL;
}
