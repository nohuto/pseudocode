/*
 * XREFs of NtfsDeleteObjectIdInternal
 * Callers:
 *     NtfsDeleteFile
 *     NtfsDeleteObjectId
 *     NtfsSetFsVolumeObjectIdInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupTransaction
 *     NtfsDeleteAttributeRecord
 *     NtfsGetObjectIdInternal
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsReportViewIndexNotify
 *     NtfsStatusTraceAndDebugInternal
 *     NtOfsDeleteRecords
 *     NtOfsFindRecord
 */

__int64 __fastcall NtfsDeleteObjectIdInternal(_LIST_ENTRY *a1, __int64 a2, __int64 a3, char a4)
{
  char v8; // r15
  char v9; // r12
  __int64 v10; // rcx
  PVOID v11; // rcx
  unsigned int ObjectIdInternal; // ebx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v16; // rcx
  bool v17; // zf
  _ERESOURCE *v18; // rcx
  __int128 v19; // [rsp+58h] [rbp-1A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-190h]
  int v21; // [rsp+70h] [rbp-188h]
  __int64 v22[2]; // [rsp+78h] [rbp-180h] BYREF
  PVOID Bcb[2]; // [rsp+88h] [rbp-170h]
  __int128 v24; // [rsp+98h] [rbp-160h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-150h]
  __int64 v26; // [rsp+B0h] [rbp-148h]
  _QWORD v27[12]; // [rsp+C0h] [rbp-138h] BYREF
  _QWORD v28[10]; // [rsp+120h] [rbp-D8h] BYREF
  _OWORD v29[4]; // [rsp+170h] [rbp-88h] BYREF

  memset(v29, 0, sizeof(v29));
  memset(v28, 0, 0x48uLL);
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v24 = 0LL;
  v25 = 0LL;
  LODWORD(v26) = 0;
  *(_OWORD *)v22 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  memset(v27, 0, 0x58uLL);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a3 + 160) )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v10 = *(_QWORD *)(a2 + 328);
    if ( !v10 )
    {
LABEL_3:
      ObjectIdInternal = NtfsGetObjectIdInternal(a1, a2, 0, (_IRP *)v29);
      if ( !ObjectIdInternal )
      {
        *((_QWORD *)&v19 + 1) = v29;
        LODWORD(v19) = 16;
        v20 = 0LL;
        Bcb[1] = 0LL;
        v9 = 1;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a3 + 160), 0);
        if ( (unsigned int)NtOfsFindRecord(a1, *(_QWORD *)(a3 + 160), (__int64)&v19, (__int64)&v24, (__int64)v22, 0LL) )
        {
          ObjectIdInternal = -1073741772;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x3506EEu);
          }
          v8 = 0;
          v9 = 1;
        }
        else
        {
          if ( *(_DWORD *)(a3 + 2440) && (_DWORD)v25 == 56 )
          {
            v28[0] = 0LL;
            *(_OWORD *)&v28[1] = v29[0];
            *(_OWORD *)&v28[3] = *(_OWORD *)(v26 + 8);
            *(_OWORD *)&v28[5] = *(_OWORD *)(v26 + 24);
            *(_OWORD *)&v28[7] = *(_OWORD *)(v26 + 40);
          }
          NtOfsDeleteRecords(a1, *(_QWORD *)(a3 + 160), v13, (__int64)&v19);
          if ( *(_DWORD *)(a3 + 2440) )
          {
            NtfsReportViewIndexNotify(a3, *(void **)(*(_QWORD *)(a3 + 160) + 184LL), v14, a4 != 0 ? 2 : 9, (CHAR *)v28);
          }
          if ( a4 )
          {
            NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x80000, 0, 0LL, 0LL, 0LL);
            v8 = 1;
            if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 64LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v27) )
            {
              NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v27);
            }
            else
            {
              NtfsPostSpecial((__int64)a1, a3, (__int64 (__fastcall *)(int))NtfsRepairObjectId, 0LL, 14);
            }
            NtfsCleanupTransaction((__int64)a1, 0, 0);
          }
        }
      }
      if ( v9 )
      {
        v11 = Bcb[1];
        if ( Bcb[1] )
        {
          CcUnpinData(Bcb[1]);
          Bcb[1] = 0LL;
        }
      }
      if ( v8 )
      {
        NtfsCleanupAttributeContext((__int64)v11, v27);
      }
      return ObjectIdInternal;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v10 + 136), 1u);
    v16 = *(_QWORD *)(a2 + 328);
    v17 = *(_QWORD *)(v16 + 24) == 0LL;
    v18 = *(_ERESOURCE **)(v16 + 136);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_3;
    }
    ExReleaseResourceLite(v18);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0x3506BCu);
    }
    return 3222863962LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3506A3u);
    }
    return 3221226140LL;
  }
}
