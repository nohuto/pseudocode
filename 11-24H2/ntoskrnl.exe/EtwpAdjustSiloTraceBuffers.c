/*
 * XREFs of EtwpAdjustSiloTraceBuffers
 * Callers:
 *     EtwpAdjustTraceBuffers
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpDequeueBuffer
 *     EtwpFreeTraceBuffer
 *     EtwpLockBufferList
 *     EtwpQueryUsedProcessorCount
 *     EtwpReleaseLoggerContext
 *     EtwpRemoveBufferFromGlobalList
 *     EtwpUnlockBufferList
 *     ExFreePoolWithTag
 */

void __fastcall EtwpAdjustSiloTraceBuffers(__int64 a1)
{
  unsigned int v1; // edi
  _QWORD *v3; // r14
  unsigned int *v4; // rax
  __int64 v5; // rbx
  int UsedProcessorCount; // eax
  unsigned int v7; // edx
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // rbp
  unsigned __int8 i; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  for ( i = 0; v1 < *(_DWORD *)(a1 + 16); ++v1 )
  {
    v3 = 0LL;
    v4 = EtwpAcquireLoggerContextByLoggerId((struct _ETW_SILODRIVERSTATE *)a1, v1, 0);
    v5 = (__int64)v4;
    if ( v4 )
    {
      if ( (v4[3] & 0x400) == 0 )
      {
        UsedProcessorCount = EtwpQueryUsedProcessorCount((__int64)v4);
        if ( v7 > *(_DWORD *)(v8 + 224) && v7 > 2 * UsedProcessorCount )
        {
          EtwpLockBufferList(v8, &i);
          v9 = (char *)EtwpDequeueBuffer((_SLIST_HEADER *)v5, (_QWORD *)(v5 + 48));
          v10 = v9;
          if ( v9 )
          {
            v3 = EtwpRemoveBufferFromGlobalList(v5, (__int64)v9);
          }
          EtwpUnlockBufferList(v5, &i);
          if ( v10 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 232));
            _InterlockedDecrement((volatile signed __int32 *)(v5 + 228));
            _InterlockedAdd(
              (volatile signed __int32 *)(*(_QWORD *)(v5 + 1360) + 4LL * (*(_DWORD *)(v5 + 300) & 1) + 4396),
              -*(_DWORD *)(v5 + 4));
            EtwpFreeTraceBuffer(v5, v10);
            if ( v3 )
            {
              ExFreePoolWithTag(v3, 0);
            }
          }
        }
      }
      EtwpReleaseLoggerContext((unsigned int *)v5, 0);
    }
  }
}
