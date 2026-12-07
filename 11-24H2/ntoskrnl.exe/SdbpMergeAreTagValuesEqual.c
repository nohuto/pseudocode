/*
 * XREFs of SdbpMergeAreTagValuesEqual
 * Callers:
 *     SdbMergeIsEntryUpdated
 * Callees:
 *     AslLogCallPrintf
 *     RtlCompareMemory
 *     SdbGetStringTagPtr
 *     SdbGetTagDataSize
 *     SdbGetTagFromTagID
 *     SdbpGetMappedTagData
 *     toupper
 */

__int64 __fastcall SdbpMergeAreTagValuesEqual(_RTL_RUN_ONCE *a1, unsigned int a2, _RTL_RUN_ONCE *a3, unsigned int a4)
{
  unsigned int v4; // edi
  __int16 TagFromTagID; // bp
  __int16 v10; // ax
  int v11; // ecx
  SIZE_T TagDataSize; // rbp
  const void *MappedTagData; // rsi
  const void *v14; // rax
  const void *v15; // rdx
  const char *v16; // rax
  bool v18; // zf
  _WORD *StringTagPtr; // rsi
  __int64 v20; // rax
  __int64 v21; // r14
  int v22; // ecx
  int v23; // ebx

  v4 = 0;
  if ( !a2 || !a4 )
  {
    v18 = a2 == a4;
    goto LABEL_28;
  }
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a2);
  v10 = SdbGetTagFromTagID((__int64)a3, a4);
  if ( TagFromTagID != v10 )
  {
    return 0LL;
  }
  v11 = TagFromTagID & 0xF000;
  if ( v11 == 4096 )
  {
    v18 = (v10 & 0xF000) == 4096;
    goto LABEL_28;
  }
  if ( v11 == 24576 || v11 == 0x8000 )
  {
    if ( (((v10 & 0xF000) - 24576) & 0xDFFF) != 0 )
    {
      return 0LL;
    }
    StringTagPtr = (_WORD *)SdbGetStringTagPtr(a1, a2);
    v20 = SdbGetStringTagPtr(a3, a4);
    if ( StringTagPtr && v20 )
    {
      v21 = v20 - (_QWORD)StringTagPtr;
      while ( 1 )
      {
        v22 = *(unsigned __int16 *)((char *)StringTagPtr + v21);
        if ( !*StringTagPtr )
        {
          break;
        }
        v23 = toupper(v22);
        if ( toupper((unsigned __int16)*StringTagPtr) != v23 )
        {
          return 0LL;
        }
        ++StringTagPtr;
      }
      v18 = (_WORD)v22 == 0;
    }
    else
    {
      v18 = StringTagPtr == (_WORD *)v20;
    }
    goto LABEL_28;
  }
  TagDataSize = (unsigned int)SdbGetTagDataSize((__int64)a1, a2);
  if ( TagDataSize != (unsigned int)SdbGetTagDataSize((__int64)a3, a4) )
  {
    return 0LL;
  }
  MappedTagData = (const void *)SdbpGetMappedTagData((__int64)a1, a2);
  v14 = (const void *)SdbpGetMappedTagData((__int64)a3, a4);
  v15 = v14;
  if ( TagDataSize )
  {
    if ( !MappedTagData )
    {
      v16 = "both tags";
      if ( v15 )
      {
        v16 = "first tag";
      }
      goto LABEL_14;
    }
    if ( !v14 )
    {
      v16 = "second tag";
LABEL_14:
      AslLogCallPrintf(
        1LL,
        (__int64)"SdbpMergeAreTagValuesEqual",
        889LL,
        (__int64)"SdbpGetMappedTagData returned null data pointer for data with size > 0. Null returned for %s",
        v16);
      return 0LL;
    }
  }
  v18 = TagDataSize == RtlCompareMemory(MappedTagData, v14, TagDataSize);
LABEL_28:
  LOBYTE(v4) = v18;
  return v4;
}
