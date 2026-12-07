/*
 * XREFs of SdbpGetNextIndexedRecord
 * Callers:
 *     SdbFindNextStringIndexedTag
 *     SdbGetDatabaseMatchEx
 *     SdbMergeIsEntryUpdated
 *     SdbpFindMatchingName
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 *     SdbpGetNextTagId
 */

__int64 __fastcall SdbpGetNextIndexedRecord(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 MappedTagData; // rdi
  unsigned int TagDataSize; // eax
  __int64 v8; // r8
  const char *v10; // r9
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v13; // rcx
  unsigned int NextTagId; // edi
  __int16 TagFromTagID; // si
  __int16 v16; // ax

  if ( (unsigned __int16)SdbGetTagFromTagID(a1, a2) != 0x9801 )
  {
    v10 = "The tag 0x%lx is not an index tag";
    v11 = 758LL;
    goto LABEL_7;
  }
  MappedTagData = SdbpGetMappedTagData(a1, a2);
  if ( !MappedTagData )
  {
    v10 = "Failed to get pointer to the index data tagid x%lx";
    v11 = 765LL;
LABEL_7:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetNextIndexedRecord", v11, (__int64)v10, a2);
    return 0LL;
  }
  if ( (a3[5] & 1) != 0 )
  {
    v12 = a3[1];
    if ( !v12 )
    {
      v12 = *(_DWORD *)(MappedTagData + 12LL * (unsigned int)a3[4] + 8);
    }
    NextTagId = SdbpGetNextTagId(a1, v12);
    TagFromTagID = SdbGetTagFromTagID(a1, v12);
    v16 = SdbGetTagFromTagID(a1, NextTagId);
    if ( v16 && (v16 & 0xF000) == 0x7000 && v16 == TagFromTagID && NextTagId != a3[2] )
    {
      a3[1] = NextTagId;
      return NextTagId;
    }
    return 0LL;
  }
  TagDataSize = SdbGetTagDataSize(a1, a2);
  v8 = (unsigned int)a3[4];
  if ( (_DWORD)v8 == TagDataSize / 0xC - 1 )
  {
    return 0LL;
  }
  v13 = (unsigned int)(v8 + 1);
  if ( *(_QWORD *)(MappedTagData + 12 * v8) != *(_QWORD *)(MappedTagData + 12 * v13) )
  {
    return 0LL;
  }
  a3[4] = v13;
  return *(unsigned int *)(MappedTagData + 12 * v13 + 8);
}
