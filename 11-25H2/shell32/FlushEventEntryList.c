/*
 * XREFs of FlushEventEntryList @ 0x18017D5AC
 * Callers:
 *     FlushLookUpTableBucket @ 0x18017D4CC (FlushLookUpTableBucket.c)
 * Callees:
 *     FlushEventEntry @ 0x18017D5FC (FlushEventEntry.c)
 *     DestroyEventEntry @ 0x18022598C (DestroyEventEntry.c)
 */

__int64 __fastcall FlushEventEntryList(REGHANDLE RegHandle, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rbx
  __int64 result; // rax

  if ( a2 )
  {
    v2 = a2;
    do
    {
      FlushEventEntry(RegHandle);
      v4 = *(_QWORD *)(v2 + 24);
      result = DestroyEventEntry(v2);
      v2 = v4;
    }
    while ( v4 );
  }
  return result;
}
