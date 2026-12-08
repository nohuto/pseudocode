/*
 * XREFs of KiAbPropagateBoosts
 * Callers:
 *     KiAbConvertWaiterToOwnerEntry
 *     KiExecuteAllDpcs
 * Callees:
 *     KiAbProcessThreadLocks
 */

_QWORD *__fastcall KiAbPropagateBoosts(_SINGLE_LIST_ENTRY *a1, _QWORD *a2, __int64 *a3)
{
  _QWORD *result; // rax
  volatile signed __int16 *v7; // rbp
  signed __int32 v8[8]; // [rsp+0h] [rbp-38h] BYREF

  for ( result = &a1->Next->Next; a1->Next; result = &a1->Next->Next )
  {
    v7 = (volatile signed __int16 *)(result - 101);
    a1->Next = *(struct _SINGLE_LIST_ENTRY **)result;
    *result = 1LL;
    _InterlockedOr(v8, 0);
    if ( *((_BYTE *)result - 16) )
    {
      KiAbProcessThreadLocks((__int64)v7, 4, a3, a1, a2);
    }
    _InterlockedDecrement16(v7 + 434);
  }
  return result;
}
