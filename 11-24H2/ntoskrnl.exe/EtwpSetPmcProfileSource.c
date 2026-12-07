/*
 * XREFs of EtwpSetPmcProfileSource
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeInitializeProfileCallback
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 */

__int64 __fastcall EtwpSetPmcProfileSource(_DWORD *a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v5; // rbp
  __int64 v6; // rdi

  v2 = 0;
  v3 = a2;
  if ( !a2 || a2 > EtwpMaxProfilingSources )
  {
    return 3221225485LL;
  }
  KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x400) != 0 )
  {
    v2 = -1073741053;
  }
  else
  {
    if ( qword_140EFFB08 )
    {
      ExFreePoolWithTag(qword_140EFFB08, 0);
      qword_140EFFB08 = 0LL;
      EtwpPmcProfile = 0;
    }
    v5 = v3;
    qword_140EFFB08 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 616 * v3, 'XwtE');
    if ( qword_140EFFB08 )
    {
      EtwpPmcProfile = v3;
      if ( (_DWORD)v3 )
      {
        v6 = 0LL;
        do
        {
          KeInitializeProfileCallback((char *)qword_140EFFB08 + v6, (__int64)EtwpPmcInterrupt, (unsigned int)*a1, *a1);
          v6 += 616LL;
          ++a1;
          --v5;
        }
        while ( v5 );
      }
    }
    else
    {
      v2 = -1073741801;
    }
  }
  KeReleaseMutex(&EtwpGroupMaskMutex, 0);
  return v2;
}
