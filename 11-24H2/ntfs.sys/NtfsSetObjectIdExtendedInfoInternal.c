/*
 * XREFs of NtfsSetObjectIdExtendedInfoInternal
 * Callers:
 *     NtfsCreateOrGetObjectId
 *     NtfsSetObjectIdExtendedInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupTransaction
 *     NtfsGetObjectIdInternal
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsUpdateRecord
 */

__int64 __fastcall NtfsSetObjectIdExtendedInfoInternal(_LIST_ENTRY *a1, __int64 a2, __int64 a3, __int128 *a4)
{
  unsigned int ObjectIdInternal; // eax
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int64 v15; // rcx
  __int64 v16; // rcx
  bool v17; // zf
  _ERESOURCE *v18; // rcx
  int v19; // [rsp+20h] [rbp-A9h]
  _DWORD v20[2]; // [rsp+40h] [rbp-89h] BYREF
  _OWORD *v21; // [rsp+48h] [rbp-81h]
  int v22; // [rsp+50h] [rbp-79h]
  int v23; // [rsp+54h] [rbp-75h]
  _OWORD *v24; // [rsp+58h] [rbp-71h]
  _OWORD v25[4]; // [rsp+60h] [rbp-69h] BYREF
  _OWORD v26[4]; // [rsp+A0h] [rbp-29h] BYREF

  memset(v25, 0, 56);
  memset(v26, 0, sizeof(v26));
  v23 = 0;
  v20[1] = 0;
  ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, (_IRP *)v26);
  v9 = ObjectIdInternal;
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
      return v9;
    }
    v10 = 3475785;
    goto LABEL_12;
  }
  v12 = *a4;
  v13 = a4[1];
  *(_QWORD *)&v25[0] = *(_QWORD *)(a2 + 8);
  *(_OWORD *)((char *)v25 + 8) = v12;
  v24 = v25;
  v14 = a4[2];
  v22 = 56;
  *(_OWORD *)((char *)&v25[1] + 8) = v13;
  v21 = v26;
  *(_OWORD *)((char *)&v25[2] + 8) = v14;
  v20[0] = 16;
  NtfsPurgeFileRecordCache((__int64)a1);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  v15 = *(_QWORD *)(a2 + 328);
  if ( v15 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 328);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(_ERESOURCE **)(v16 + 136);
    if ( !v17 )
    {
      ExReleaseResourceLite(v18);
      v9 = -1072103334;
      if ( !NtfsStatusDebugFlags )
      {
        return v9;
      }
      v10 = 3475841;
LABEL_12:
      NtfsStatusTraceAndDebugInternal(0LL, v9, v10);
      return v9;
    }
    ExReleaseResourceLite(v18);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
  NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
  LOBYTE(v19) = 0;
  NtOfsUpdateRecord(a1, *(_QWORD *)(a3 + 160), 1LL, (__int64)v20, v19, 0LL, 0LL);
  NtfsCleanupTransaction((__int64)a1, 0, 0);
  return 0LL;
}
