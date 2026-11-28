/*
 * XREFs of ?Next@CControlPanelCategoryEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803C23B0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180043460 (-CreateIDList@CControlPanelCategoryFolder@@SAJKPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CControlPanelCategoryEnum::Next(
        CControlPanelCategoryEnum *this,
        __int64 a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned __int64 v6; // rcx
  __int64 result; // rax

  *a3 = 0LL;
  if ( a4 )
    *a4 = 0;
  v6 = *((int *)this + 4);
  if ( v6 >= 9 )
    return 1LL;
  result = CControlPanelCategoryFolder::CreateIDList(dword_18068D048[v6], a3);
  if ( (int)result >= 0 )
  {
    if ( a4 )
      *a4 = 1;
  }
  ++*((_DWORD *)this + 4);
  return result;
}
