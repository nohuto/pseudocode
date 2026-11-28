/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal @ 0x140280B30
 * Callers:
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x14028074C (NtfsSetObjectIdExtendedInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x140019440 (NtfsCleanupTransaction.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // rcx
  bool v12; // zf
  struct _ERESOURCE *v13; // rcx
  int v14; // [rsp+20h] [rbp-A9h]
  _OWORD v15[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v15, 0, sizeof(v15));
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, v15);
  v7 = ObjectIdInternal;
  if ( ObjectIdInternal )
  {
    if ( !NtfsStatusDebugFlags
      || ((ObjectIdInternal - 294) & 0xFFFFFFFA) == 0 && ObjectIdInternal != 295
      || ObjectIdInternal >= 0xFFFFFFED
      || ObjectIdInternal == -1073741608
      || ObjectIdInternal == -1073741802
      || ObjectIdInternal == -1073741807
      || ObjectIdInternal + 2147483643 <= 1
      || ObjectIdInternal == 259 )
    {
      return v7;
    }
    v8 = 3475785;
    goto LABEL_12;
  }
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  v10 = *(_QWORD *)(a2 + 328);
  if ( v10 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v11 = *(_QWORD *)(a2 + 328);
    v12 = *(_QWORD *)(v11 + 24) == 0LL;
    v13 = *(struct _ERESOURCE **)(v11 + 136);
    if ( !v12 )
    {
      ExReleaseResourceLite(v13);
      v7 = -1072103334;
      if ( !NtfsStatusDebugFlags )
        return v7;
      v8 = 3475841;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
      return v7;
    }
    ExReleaseResourceLite(v13);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000u, 0, 0LL, 0LL, 0LL);
  LOBYTE(v14) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), v14, 0LL, 0LL);
  NtfsCleanupTransaction(a1, 0, 0);
  return 0LL;
}
