/*
 * XREFs of PnpInvalidateRelationsInList
 * Callers:
 *     PnpProcessCompletedEject
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopAddRelationToList
 *     IopAllocateRelationList
 *     IopFreeRelationList
 *     IopSetRelationsTag
 *     PipClearDevNodeFlags
 *     PnpRequestDeviceAction
 */

__int64 __fastcall PnpInvalidateRelationsInList(int **a1, int a2, char a3, char a4)
{
  unsigned int **RelationList; // rsi
  int *v10; // rdx
  unsigned int i; // r8d
  unsigned int v12; // ebp
  int *v13; // rdx
  _QWORD *v14; // rbx
  int v15; // r8d
  int v16; // eax
  char v17; // cl
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // rbx
  unsigned int j; // ebx
  unsigned int *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rax
  int v25; // eax
  int v26; // edx

  RelationList = (unsigned int **)IopAllocateRelationList(a2);
  if ( !RelationList )
  {
    return 3221225626LL;
  }
  v10 = *a1;
  for ( i = 0; i < **a1; v10 = *a1 )
  {
    v24 = i++;
    v10[6 * v24 + 8] &= ~1u;
  }
  v10[2] = 0;
  v12 = 0;
LABEL_5:
  while ( 2 )
  {
    v13 = *a1;
    v14 = 0LL;
    v15 = 0;
    v16 = 0;
    if ( v12 < **a1 )
    {
      if ( v13 )
      {
        v14 = *(_QWORD **)&v13[6 * v12 + 4];
        v16 = v13[6 * v12 + 8] & 1;
        v15 = v13[6 * v12 + 6];
        v17 = 1;
      }
      else
      {
        v17 = 0;
      }
      ++v12;
      if ( v17 )
      {
        if ( a3 && v15 || v16 )
        {
          continue;
        }
        while ( 1 )
        {
          if ( (unsigned int)IopSetRelationsTag(a1, (__int64)v14) )
          {
            if ( v14 )
            {
              IopAddRelationToList(RelationList, v14, 2, 0);
            }
            goto LABEL_5;
          }
          v18 = v14[39];
          v19 = *(_QWORD *)(v18 + 40);
          if ( a4 )
          {
            PipClearDevNodeFlags(*(_QWORD *)(v18 + 40), 0x80000);
            v25 = *(_DWORD *)(v19 + 396);
            if ( (v25 & 0x10) != 0 )
            {
              if ( (v25 & 0x2000) != 0 && *(_DWORD *)(v19 + 404) == 47 )
              {
                v26 = 3;
              }
              else
              {
                if ( a2 != 4 )
                {
                  goto LABEL_14;
                }
                v26 = 12;
              }
              PnpRequestDeviceAction(v14, v26, 1u, 0LL, 0LL, 0LL, 0LL);
            }
          }
LABEL_14:
          v20 = *(_QWORD *)(v19 + 16);
          if ( !v20 )
          {
            goto LABEL_5;
          }
          v14 = *(_QWORD **)(v20 + 32);
        }
      }
    }
    break;
  }
  for ( j = 0; ; ++j )
  {
    v22 = *RelationList;
    if ( j >= **RelationList || !v22 )
    {
      break;
    }
    v23 = j;
    PnpRequestDeviceAction(*(PVOID *)&v22[6 * v23 + 4], 9, 0, 0LL, 0LL, 0LL, 0LL);
  }
  IopFreeRelationList(RelationList);
  return 0LL;
}
