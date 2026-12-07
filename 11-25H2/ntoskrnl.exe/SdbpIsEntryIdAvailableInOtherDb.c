/*
 * XREFs of SdbpIsEntryIdAvailableInOtherDb
 * Callers:
 *     SdbpCheckKObject
 * Callees:
 *     AslLogCallPrintf
 *     SdbGetTagFromTagID
 *     SdbMergeIsEntryUpdated
 */

__int64 __fastcall SdbpIsEntryIdAvailableInOtherDb(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE *a2, unsigned int a3)
{
  __int16 TagFromTagID; // ax
  __int64 v7; // r10
  unsigned __int64 i; // r9
  char *v9; // rcx
  int IsEntryUpdated; // eax
  unsigned int v12; // [rsp+58h] [rbp+20h] BYREF

  v12 = 0;
  TagFromTagID = SdbGetTagFromTagID((__int64)a1, a3);
  v7 = 0LL;
  for ( i = 0LL; ; i += 10LL )
  {
    if ( i >= 0x15E )
    {
      return 0LL;
    }
    if ( *(_WORD *)((char *)qword_14003D850 + i) == TagFromTagID )
    {
      break;
    }
    ++v7;
  }
  v9 = (char *)qword_14003D850 + 10 * v7;
  if ( !v9 )
  {
    return 0LL;
  }
  if ( !*((_WORD *)v9 + 1) )
  {
    return 0LL;
  }
  IsEntryUpdated = SdbMergeIsEntryUpdated(a1, a3, a2, &v12);
  if ( IsEntryUpdated == -1073741275 )
  {
    return 0LL;
  }
  if ( IsEntryUpdated < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbpIsEntryIdAvailableInOtherDb",
      3646LL,
      (__int64)"Failed to check if tag %x was updated by other PDB",
      a3);
    return 0LL;
  }
  return 1LL;
}
