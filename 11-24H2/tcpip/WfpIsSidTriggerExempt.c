/*
 * XREFs of WfpIsSidTriggerExempt @ 0x1401666A0
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x14003E854 (WfpLookupSidTableAndUpdateCount.c)
 * Callees:
 *     memcmp @ 0x1401B74A0 (memcmp.c)
 */

char __fastcall WfpIsSidTriggerExempt(__int64 a1)
{
  int i; // ebx
  unsigned int v3; // ecx

  for ( i = 0; !i; i = 1 )
  {
    v3 = *((_DWORD *)&sidTriggerExemptEntries + 2);
    if ( *(_DWORD *)a1 >= v3
      && !memcmp((const void *)(*(_QWORD *)(a1 + 8) + *(_DWORD *)a1 - v3), sidTriggerExemptEntries, v3) )
    {
      return 1;
    }
  }
  return 0;
}
