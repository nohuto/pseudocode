/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x18011D168
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x18011CFA0 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18011D1F8 (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x18011D338 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

int __fastcall CCategoryEnum::_AddItemToCategory(HDPA *this, const struct tagITEMKEY *a2, int a3, unsigned __int8 **a4)
{
  int result; // eax
  CCategoryEntry *Ptr; // rax
  int *v8; // [rsp+20h] [rbp-48h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v10[8]; // [rsp+48h] [rbp-20h] BYREF

  *(_DWORD *)v10 = a3;
  *(_DWORD *)v9 = 0;
  result = CByteHashTable::_GetValue((CByteHashTable *)(this + 22), v10, 4u, a4, v8, v9, 4);
  if ( result >= 0 )
  {
    Ptr = (CCategoryEntry *)DPA_GetPtr(this[20], *(int *)v9);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
