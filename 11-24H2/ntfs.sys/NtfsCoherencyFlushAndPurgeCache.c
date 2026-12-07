/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache
 * Callers:
 *     NtfsCacheCoherencyFlush
 *     NtfsCommonCleanup
 *     NtfsFlushAndPurgeScb
 *     TxfFlushAndInvalidateExistingStructures
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer
 *     NtfsFreeMdl
 *     NtfsRepairGetVolumeId
 *     NtfsSystemFileName
 */

void __fastcall NtfsCoherencyFlushAndPurgeCache(
        __int64 a1,
        __int64 a2,
        LARGE_INTEGER *a3,
        ULONG a4,
        _IO_STATUS_BLOCK *IoStatus,
        ULONG a6)
{
  ULONG Flags; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  _MDL *v13; // rcx
  const GUID *v14; // r12
  char *v15; // rax
  char *v16; // r13
  __int128 *v17; // rax
  LPCGUID ActivityIdThread; // rax
  __int64 v19; // rcx
  __int128 v20; // xmm0
  _BYTE v21[8]; // [rsp+50h] [rbp-78h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v23[24]; // [rsp+68h] [rbp-60h] BYREF

  if ( (*(_BYTE *)(a2 + 4) & 0x20) != 0 && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
  {
    Flags = a6;
  }
  else
  {
    Flags = a6 | 4;
  }
  if ( (Flags & 1) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 184);
    memset(v23, 0, sizeof(v23));
    v21[0] = 0;
    UnicodeString = 0LL;
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
      {
        ExAcquirePushLockExclusiveEx((PULONG_PTR)(v11 + 200), 0);
        v12 = *(_QWORD *)(a2 + 288);
        v13 = *(_MDL **)(v12 + 48);
        if ( v13 )
        {
          v14 = 0LL;
          *(_QWORD *)(v12 + 48) = 0LL;
          NtfsFreeMdl(v13);
          NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 192), 0, (__int64)&UnicodeString, v21);
          v15 = NtfsSystemFileName(*(_QWORD *)(a2 + 184));
          v16 = (char *)&NtfsUnknownFile;
          if ( v15 )
          {
            v16 = v15;
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
          {
            if ( a1 && (v17 = *(__int128 **)(a1 + 112)) != 0LL )
            {
              v20 = *v17;
              *(_QWORD *)v23 = &v23[8];
              v14 = (const GUID *)&v23[8];
              *(_OWORD *)&v23[8] = v20;
            }
            else
            {
              ActivityIdThread = IoGetActivityIdThread();
              if ( ActivityIdThread )
              {
                v14 = (const GUID *)&v23[8];
                *(GUID *)&v23[8] = *ActivityIdThread;
              }
              *(_QWORD *)v23 = v14;
            }
            McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
              *(_QWORD *)(a2 + 184),
              *(unsigned __int16 *)v16 >> 1,
              v14,
              *(_QWORD *)(a2 + 192) + 7824LL,
              UnicodeString.Length >> 1,
              (__int64)UnicodeString.Buffer,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *(unsigned __int16 *)v16 >> 1,
              *((_QWORD *)v16 + 1),
              2);
          }
          ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
          if ( v21[0] )
          {
            RtlFreeUnicodeString(&UnicodeString);
          }
          v19 = *(_QWORD *)(a2 + 192);
          if ( (*(_DWORD *)(v19 + 24) & 0x1000) != 0 )
          {
            _InterlockedAnd((volatile signed __int32 *)(v19 + 24), 0xFFFFEFFF);
          }
        }
        else
        {
          ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
        }
      }
    }
  }
  CcCoherencyFlushAndPurgeCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(a2 + 288) + 16LL), a3, a4, IoStatus, Flags);
}
