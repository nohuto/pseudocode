/*
 * XREFs of WfpAddRemovePerProcessorContexts
 * Callers:
 *     NlProcessorAddRemoveHandler
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpHistogramCreate
 *     WfpHistogramDelete
 *     WfpNamedPoolFree
 *     WfpPoolAllocNonPaged
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAddRemovePerProcessorContexts(void *a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 v3; // r14
  int v5; // r8d
  _QWORD *v6; // rcx
  int v7; // eax
  const char *v8; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  _DWORD *v14; // rax

  LODWORD(v2) = 0;
  v3 = (unsigned int)a1;
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        v5 = -1073741811;
LABEL_10:
        v8 = "FwppProcessorAddHandler";
LABEL_11:
        LODWORD(v2) = WfpReportSysErrorAsNtStatus((__int64)a1, v8, v5);
        return (unsigned int)v2;
      }
      if ( *((_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2) )
      {
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * (unsigned int)a1 + 1);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v3);
        WfpNamedPoolFree('ppwF', (PVOID *)gPerProcessorContext + 9 * v3 + 5);
        PplFreeToLookasideList((__int64)gIncomingValuesLookasideList, *((void **)gPerProcessorContext + 9 * v3 + 3));
        PplFreeToLookasideList((__int64)gMetadataLookasideList, *((void **)gPerProcessorContext + 9 * v3 + 2));
        *((_QWORD *)gPerProcessorContext + 9 * v3 + 2) = 0LL;
        v6 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v3 + 8);
        if ( v6 )
        {
          WfpHistogramDelete(v6);
          *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = 0LL;
        }
      }
    }
  }
  else
  {
    v10 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gMetadataLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * (unsigned int)a1 + 2);
    LODWORD(v2) = v10;
    if ( v10 )
    {
      return (unsigned int)v2;
    }
    v11 = WfpAllocateFromPerProcessorLookasideList(
            (__int64)gIncomingValuesLookasideList,
            (_QWORD *)gPerProcessorContext + 9 * v3 + 3);
    LODWORD(v2) = v11;
    if ( v11 )
    {
      return (unsigned int)v2;
    }
    v12 = WfpPoolAllocNonPaged(0x158uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3 + 5);
    LODWORD(v2) = v12;
    if ( v12 )
    {
      return (unsigned int)v2;
    }
    v13 = WfpPoolAllocNonPaged(0x88uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3);
    LODWORD(v2) = v13;
    if ( v13 )
    {
      return (unsigned int)v2;
    }
    **((_DWORD **)gPerProcessorContext + 9 * v3) = 0;
    v2 = WfpPoolAllocNonPaged(0x418uLL, 'ppwF', (_QWORD *)gPerProcessorContext + 9 * v3 + 1);
    if ( v2 )
    {
      return (unsigned int)v2;
    }
    v14 = WfpHistogramCreate();
    a1 = gPerProcessorContext;
    *((_QWORD *)gPerProcessorContext + 9 * v3 + 8) = v14;
    if ( !*((_QWORD *)gPerProcessorContext + 9 * v3 + 8) )
    {
      v5 = -1073741801;
      v8 = "WfpHistogramCreate";
      goto LABEL_11;
    }
  }
  v7 = FwppProcessorAddHandler((unsigned int)v3, a2);
  if ( v7 )
  {
    v5 = v7;
    goto LABEL_10;
  }
  return (unsigned int)v2;
}
