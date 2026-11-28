/*
 * XREFs of NtfsEvalSmartTrimState @ 0x1400CDBE0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x140030904 (McTemplateU0pd_EtwWriteTransfer.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x14003F918 (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pdii_EtwWriteTransfer @ 0x140046600 (McTemplateU0pdii_EtwWriteTransfer.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsRemoveCachedRun @ 0x140175340 (NtfsRemoveCachedRun.c)
 *     NtfsSendUnusedClustersHint @ 0x140235000 (NtfsSendUnusedClustersHint.c)
 *     NtfsFreeMarkUnusedContext @ 0x1402477D4 (NtfsFreeMarkUnusedContext.c)
 */

void __fastcall NtfsEvalSmartTrimState(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rbx
  _DWORD *v5; // r12
  __int64 v6; // rcx
  __int64 v7; // r15
  unsigned int *v8; // rax
  unsigned int i; // r14d
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  _QWORD *j; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  BOOLEAN v23; // [rsp+30h] [rbp-78h]
  char v24; // [rsp+31h] [rbp-77h]
  unsigned int *v25; // [rsp+60h] [rbp-48h]
  char v27; // [rsp+C0h] [rbp+18h] BYREF
  PVOID Entry; // [rsp+C8h] [rbp+20h] BYREF

  v2 = a2;
  Entry = 0LL;
  v4 = *(_QWORD *)(a1 + 96);
  v27 = 0;
  v23 = 0;
  v24 = 0;
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4073, v4);
  if ( *(_BYTE *)(v4 + 5521)
    || (*(_DWORD *)(v4 + 4) & 0x21) != 1
    || !*(_QWORD *)(v4 + 72)
    || (v5 = (_DWORD *)(v4 + 8136), *(_DWORD *)(v4 + 8136) <= 1u)
    || *(_QWORD *)(v4 + 1480) )
  {
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
      McTemplateU0p_EtwWriteTransfer(a1, &delnotify_c4092, v4);
  }
  else
  {
    v23 = NtfsAcquireResourceExclusive(a1, *(_QWORD *)(v4 + 1576), 1u);
    if ( v23
      && !*(_BYTE *)(v4 + 5521)
      && (*(_DWORD *)(v4 + 4) & 0x21) == 1
      && *(_QWORD *)(v4 + 72)
      && *v5 > 1u
      && !*(_QWORD *)(v4 + 1480) )
    {
      v7 = 0LL;
      while ( (unsigned int)v7 < *(_DWORD *)(v2 + 512) )
      {
        v8 = (unsigned int *)(v2 + 8 * v7);
        v25 = v8;
        for ( i = *v8; i <= v8[1]; ++i )
        {
          if ( _bittest64(*(const signed __int64 **)(v4 + 8144), i) )
          {
            if ( i )
              v10 = *(_QWORD *)(v4 + 8184) / (unsigned __int64)*(unsigned int *)(v4 + 356)
                  + *(unsigned int *)(v4 + 8160) * (unsigned __int64)(i - (*(_QWORD *)(v4 + 8184) != 0LL));
            else
              v10 = 0LL;
            v11 = v10 << *(_BYTE *)(v4 + 488);
            if ( i == *v5 - 1 )
              v12 = *(_QWORD *)(v4 + 0x2000);
            else
              v12 = *(_QWORD *)(v4 + 8152);
            v13 = *(unsigned int *)(v4 + 480);
            v14 = (__int64)(v13 + v11) >> *(_BYTE *)(v4 + 488);
            v15 = (v13 + v12) >> *(_BYTE *)(v4 + 488);
            if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
              McTemplateU0pd_EtwWriteTransfer((unsigned int)*(char *)(v4 + 488), &delnotify_c4171, v4, i);
            if ( (unsigned int)NtfsRunIsClearOrSet(a1, v4, v14, v15, 0, 0LL) )
            {
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
                McTemplateU0pd_EtwWriteTransfer(v16, &delnotify_c4187, v4, i);
              v17 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v17 + *(_QWORD *)(v4 + 808) + 624);
              v5 = (_DWORD *)(v4 + 8136);
            }
            else
            {
              if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
                McTemplateU0pdii_EtwWriteTransfer(v16, &delnotify_c4203, v4, i, v14, v15);
              v18 = 704LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
              ++*(_QWORD *)(v18 + *(_QWORD *)(v4 + 808) + 616);
              NtfsRemoveCachedRun(a1, v4, v14, v15);
              NtfsSendUnusedClustersHint(a1, v14, (unsigned int)v15, &Entry, &v27);
              v24 = 1;
              v5 = (_DWORD *)(v4 + 8136);
            }
          }
          v8 = v25;
        }
        v7 = (unsigned int)(v7 + 1);
        v2 = a2;
      }
      if ( v24 )
        NtfsSendUnusedClustersHint(a1, 0LL, 0LL, &Entry, &v27);
    }
    else if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v6, &delnotify_c4126, v4, v23);
    }
  }
  if ( Entry )
    NtfsFreeMarkUnusedContext(Entry);
  for ( j = *(_QWORD **)(a1 + 456); j != (_QWORD *)(a1 + 456); j = (_QWORD *)*j )
    *(_DWORD *)(j[3] + 56LL) |= 0x40u;
  NtfsCleanupIrpContext(a1, 0);
  if ( v23 )
  {
    v21 = *(_QWORD *)(v4 + 1576);
    if ( *(_WORD *)v21 == 1794 )
      v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 104) + 64LL);
    else
      v22 = *(struct _ERESOURCE **)(v21 + 8);
    ExReleaseResourceLite(v22);
  }
  if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x200000) != 0 )
    McTemplateU0p_EtwWriteTransfer(v20, &delnotify_c4313, v4);
}
