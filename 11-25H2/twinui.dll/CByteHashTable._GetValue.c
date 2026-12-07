/*
 * XREFs of ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z
 * Callers:
 *     ?_IsInBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PEAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PEAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IEAAJPEAUHSTRING__@@PEAE@Z
 *     ?GetCachedCallbackForItem@CAppInstanceView@@UEAAJPEFBU_ITEMID_CHILD@@PEAPEAXPEAPEAUIStreamedFileDataRequestedCallback@@@Z
 * Callees:
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z
 *     ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z
 *     memset_0
 */

__int64 __fastcall CByteHashTable::_GetValue(
        CByteHashTable *this,
        unsigned __int8 *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        int *a5,
        unsigned __int8 *a6,
        int a7)
{
  struct CByteHashTable::BHASHENTRY *v11; // rax
  unsigned __int8 **v12; // r8
  int *v13; // r9
  size_t Size; // [rsp+28h] [rbp-10h]

  if ( a6 )
  {
    memset_0(a6, 0, a7);
  }
  if ( !*((_QWORD *)this + 2) )
  {
    return 2147500037LL;
  }
  v11 = CByteHashTable::_LookupEntry(this, a2, a3, 0LL, 0LL);
  LODWORD(Size) = a7;
  return CByteHashTable::_GetValueWorker(this, v11, v12, v13, a6, Size);
}
