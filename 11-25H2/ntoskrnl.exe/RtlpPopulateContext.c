/*
 * XREFs of RtlpPopulateContext
 * Callers:
 *     RtlInitStrongEnumerationHashTable
 *     RtlInsertEntryHashTable
 *     RtlRemoveEntryHashTable
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpPopulateContext(PRTL_DYNAMIC_HASH_TABLE a1, unsigned __int64 **a2, unsigned __int64 a3)
{
  unsigned int v5; // ecx
  unsigned __int64 result; // rax
  unsigned int v7; // r8d
  _QWORD *Directory; // r11
  unsigned __int64 *v9; // rcx
  unsigned __int64 *v10; // r10
  unsigned __int64 *v11; // r8
  unsigned int v12; // ecx

  v5 = (69069 * ((unsigned int)a3 >> a1->Shift) + 1) & 0xFFFF0000 | ((1103515245 * ((unsigned int)a3 >> a1->Shift)
                                                                    + 12345) >> 16);
  result = a1->DivisorMask;
  v7 = v5 & a1->DivisorMask;
  if ( v7 < a1->Pivot )
  {
    v7 = v5 & ((2 * result) | 1);
  }
  Directory = a1->Directory;
  if ( a1->TableSize > 0x80 )
  {
    _BitScanReverse(&v12, v7 + 128);
    v7 = (v7 + 128) ^ (1 << v12);
    result = v12 - 7;
    Directory = (_QWORD *)Directory[result];
  }
  v9 = &Directory[2 * v7];
  v10 = v9;
  v11 = (unsigned __int64 *)*v9;
  if ( (unsigned __int64 *)*v9 != v9 )
  {
    do
    {
      result = v11[2];
      if ( result && result >= a3 )
      {
        break;
      }
      result = *v11;
      v10 = v11;
      v11 = (unsigned __int64 *)result;
    }
    while ( (unsigned __int64 *)result != v9 );
  }
  *a2 = v9;
  a2[1] = v10;
  a2[2] = (unsigned __int64 *)a3;
  return result;
}
