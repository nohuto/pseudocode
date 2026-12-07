/*
 * XREFs of ?_IncludeCategory@CCategoryEnum@@AEAAHH@Z
 * Callers:
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z
 *     ?Next@CCategoryEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 * Callees:
 *     DPA_GetPtr
 */

bool __fastcall CCategoryEnum::_IncludeCategory(HDPA *this, int a2)
{
  int *v2; // rcx
  int v3; // ecx

  v2 = (int *)*((_QWORD *)DPA_GetPtr(this[20], a2) + 2);
  if ( v2 )
  {
    v3 = *v2;
  }
  else
  {
    v3 = 0;
  }
  return v3 > 0;
}
