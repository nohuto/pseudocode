/*
 * XREFs of NtfsGetAttributeListSize @ 0x1401CD5D0
 * Callers:
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     NtfsCheckSecurityFragmentation @ 0x1402A5388 (NtfsCheckSecurityFragmentation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsGetAttributeListSize(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  char v6; // r12
  char v7; // r14
  _QWORD **v8; // rax
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD v12[12]; // [rsp+60h] [rbp-88h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  memset(v12, 0, 0x58uLL);
  v6 = 0;
  v7 = 0;
  NtfsAcquireSharedFcb(a1, a2, 0LL, 0);
  while ( 2 )
  {
    v8 = (_QWORD **)(a2 + 64);
    if ( v4 )
      v9 = *(_QWORD **)(v4 + 168);
    else
      v9 = *v8;
    while ( 1 )
    {
      if ( v9 == v8 )
      {
        v4 = 0LL;
        memset(v12, 0, 0x58uLL);
        v7 = 1;
        if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
        {
          if ( *(_BYTE *)(v12[0] + 8LL) )
            v5 = *(_QWORD *)(v12[0] + 48LL);
          else
            v5 = *(unsigned int *)(v12[0] + 16LL);
        }
        goto LABEL_18;
      }
      v4 = (__int64)(v9 - 21);
      v10 = v9[45];
      if ( !v10 || (*(_DWORD *)(v10 + 24) & 6) == 0 )
        break;
      v9 = (_QWORD *)*v9;
    }
    if ( *(_DWORD *)(v4 + 256) != 32 )
      continue;
    break;
  }
  FsRtlAcquireHeaderMutex(v4 + 120, v4 + 160);
  v6 = 1;
  if ( (*(_DWORD *)(v4 + 200) & 0x200) == 0 )
    NtfsUpdateScbFromAttribute(a1, v4, 0LL);
  v5 = *(_QWORD *)(v4 + 32);
LABEL_18:
  if ( v6 )
    FsRtlReleaseHeaderMutex(v4 + 120, v4 + 160);
  if ( v7 )
  {
    if ( v12[2] )
    {
      CcUnpinData((PVOID)v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData((PVOID)v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
    {
      CcUnpinData((PVOID)v12[9]);
      v12[9] = 0LL;
    }
  }
  NtfsReleaseFcbEx(a1, a2, 0);
  return v5;
}
