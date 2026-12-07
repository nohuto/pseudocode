/*
 * XREFs of IopAddRelationToList
 * Callers:
 *     IopMergeRelationLists
 *     PnpInvalidateRelationsInList
 *     PnpProcessRelation
 * Callees:
 *     PipDeviceObjectListAdd
 */

__int64 __fastcall IopAddRelationToList(unsigned int **a1, _QWORD *a2, signed int a3, int a4)
{
  __int64 result; // rax
  unsigned int *v7; // r10
  signed int v8; // r8d
  signed int v9; // ecx
  _QWORD *v10; // rax
  signed int v11; // eax

  if ( !a2 || !*(_QWORD *)(a2[39] + 40LL) )
  {
    return 3221225486LL;
  }
  v7 = *a1;
  v8 = 0;
  v9 = **a1;
  v10 = v7 + 4;
  while ( v8 < v9 )
  {
    if ( a2 == (_QWORD *)*v10 )
    {
      if ( v8 != -1 )
      {
        v11 = v7[6 * v8 + 6];
        if ( a3 > v11 )
        {
          v11 = a3;
        }
        v7[6 * v8 + 6] = v11;
        if ( a4 == 1 )
        {
          ++(*a1)[2];
          v7[6 * v8 + 8] |= 1u;
        }
        return 3221225525LL;
      }
      break;
    }
    ++v8;
    v10 += 3;
  }
  result = PipDeviceObjectListAdd(a1, a2, a3, a4);
  if ( (int)result >= 0 )
  {
    *((_BYTE *)a1 + 8) = 0;
  }
  return result;
}
