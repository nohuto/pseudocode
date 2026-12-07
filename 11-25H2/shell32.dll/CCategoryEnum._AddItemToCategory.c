/*
 * XREFs of ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ
 * Callees:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 */

__int64 __fastcall CCategoryEnum::_AddItemToCategory(
        HDPA *this,
        const struct tagITEMKEY *a2,
        int a3,
        unsigned __int8 **a4)
{
  __int64 result; // rax
  CCategoryEntry *Ptr; // rax
  int *v8; // [rsp+20h] [rbp-48h]
  unsigned __int8 v9[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int8 v10[8]; // [rsp+48h] [rbp-20h] BYREF

  *(_DWORD *)v10 = a3;
  *(_DWORD *)v9 = 0;
  result = CByteHashTable::_GetValue((CByteHashTable *)(this + 22), v10, 4u, a4, v8, v9, 4u);
  if ( (int)result >= 0 )
  {
    Ptr = (CCategoryEntry *)DPA_GetPtr(this[20], *(int *)v9);
    return CCategoryEntry::AddItem(Ptr, a2);
  }
  return result;
}
