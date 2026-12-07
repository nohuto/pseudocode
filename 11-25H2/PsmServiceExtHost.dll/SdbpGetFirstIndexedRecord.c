/*
 * XREFs of SdbpGetFirstIndexedRecord
 * Callers:
 *     SdbFindFirstDWORDIndexedTag
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpBinarySearchFirst
 *     SdbpGetMappedTagData
 */

__int64 __fastcall SdbpGetFirstIndexedRecord(__int64 a1, unsigned int a2, unsigned __int64 a3, __int64 a4)
{
  const char *v8; // r9
  __int64 v9; // r8
  unsigned int v11; // ebp
  __int64 MappedTagData; // rax
  unsigned int v13; // ebx
  __int64 v14; // r14
  int v15; // r10d
  int *v16; // r9
  int v17; // eax
  int v18; // r8d
  int v19; // r11d
  int v20; // eax
  int v21; // ecx
  unsigned int *v22; // r9

  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v8 = "The tag 0x%lx is not an index tag";
    v9 = 689LL;
LABEL_3:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetFirstIndexedRecord", v9, (__int64)v8, a2);
    return 0LL;
  }
  v11 = (unsigned int)SdbGetTagDataSize(a1, a2) / 0xC;
  MappedTagData = SdbpGetMappedTagData(a1, a2);
  v13 = 0;
  v14 = MappedTagData;
  if ( !MappedTagData )
  {
    v8 = "Failed to get the pointer to index data, index tagid 0x%lx";
    v9 = 698LL;
    goto LABEL_3;
  }
  v15 = 1;
  v16 = (int *)(a4 + 16);
  if ( (*(_BYTE *)(a4 + 20) & 1) == 0 )
  {
    v20 = SdbpBinarySearchFirst(MappedTagData, v11, a3, v16);
    goto LABEL_24;
  }
  *v16 = -1;
  v17 = -1;
  v18 = 0;
  v19 = v11 - 1;
  if ( (int)(v11 - 1) < 0 )
  {
LABEL_14:
    if ( v18 - v19 <= 1 )
    {
      v15 = 0;
    }
    else
    {
      *v16 = v17;
    }
    v20 = v15;
    if ( v15 && *v16 < v11 - 1 )
    {
      v21 = *(_DWORD *)(v14 + 12LL * (unsigned int)(*v16 + 1) + 8);
      v20 = v15;
      goto LABEL_18;
    }
  }
  else
  {
    while ( 1 )
    {
      v17 = (v19 + v18) / 2;
      if ( v17 < 0 || v17 >= v11 )
      {
        break;
      }
      if ( a3 > *(_QWORD *)(v14 + 12LL * v17) || (v19 = v17 - 1, a3 >= *(_QWORD *)(v14 + 12LL * v17)) )
      {
        v18 = v17 + 1;
      }
      if ( v19 < v18 )
      {
        goto LABEL_14;
      }
    }
    v20 = 0;
  }
  v21 = 0;
LABEL_18:
  *(_DWORD *)(a4 + 8) = v21;
  v22 = (unsigned int *)(a4 + 16);
  *(_DWORD *)(a4 + 4) = 0;
LABEL_24:
  if ( v20 )
  {
    return *(unsigned int *)(v14 + 12LL * *v22 + 8);
  }
  return v13;
}
