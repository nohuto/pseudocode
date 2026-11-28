/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x180133094
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x18012BBFC (-_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        size_t Size)
{
  unsigned int v6; // ebx

  v6 = 0;
  if ( !a2 )
    return (unsigned int)-2147319765;
  if ( a5 )
  {
    if ( (_DWORD)Size == *((_DWORD *)this + 6) )
    {
      memcpy_0(a5, (char *)a2 + *((unsigned int *)this + 7), (unsigned int)Size);
      return v6;
    }
    return (unsigned int)-2147319765;
  }
  return v6;
}
