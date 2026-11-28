/*
 * XREFs of ?GetCategoryItemCount@CCategoryEnum@@UEAAJHPEAH@Z @ 0x1802D4980
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 */

__int64 __fastcall CCategoryEnum::GetCategoryItemCount(HDPA *this, int a2, int *a3)
{
  int *v4; // rcx
  int v5; // eax

  v4 = (int *)*((_QWORD *)DPA_GetPtr(this[18], a2) + 2);
  v5 = 0;
  if ( v4 )
    v5 = *v4;
  *a3 = v5;
  return 0LL;
}
