/*
 * XREFs of NtfsCoherencyFlushAndPurgeCache @ 0x1401A94F0
 * Callers:
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushAndPurgeScb @ 0x1401A93A8 (NtfsFlushAndPurgeScb.c)
 *     NtfsCacheCoherencyFlush @ 0x1401A9794 (NtfsCacheCoherencyFlush.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1400414F0 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsSystemFileName @ 0x1402370A8 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402370F0 (NtfsRepairGetVolumeId.c)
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
  struct _MDL *v13; // rcx
  const GUID *v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned __int16 *v17; // r13
  __int128 *v18; // rax
  _OWORD *ActivityIdThread; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm0
  _BYTE v22[8]; // [rsp+50h] [rbp-78h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v24[24]; // [rsp+68h] [rbp-60h] BYREF

  if ( (*(_BYTE *)(a2 + 4) & 0x20) != 0 && (*(_BYTE *)(a2 + 6) & 0x10) != 0 )
    Flags = a6;
  else
    Flags = a6 | 4;
  if ( (Flags & 1) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 184);
    memset(v24, 0, sizeof(v24));
    v22[0] = 0;
    UnicodeString = 0LL;
    if ( (*(_DWORD *)(v11 + 4) & 0x100) != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 48LL) )
      {
        ExAcquirePushLockExclusiveEx(v11 + 200, 0LL);
        v12 = *(_QWORD *)(a2 + 288);
        v13 = *(struct _MDL **)(v12 + 48);
        if ( v13 )
        {
          v14 = 0LL;
          *(_QWORD *)(v12 + 48) = 0LL;
          NtfsFreeMdl(v13);
          NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 192), 0, (unsigned int)&UnicodeString, (__int64)v22);
          v15 = NtfsSystemFileName(*(_QWORD *)(a2 + 184));
          v17 = (unsigned __int16 *)&NtfsUnknownFile;
          if ( v15 )
            v17 = (unsigned __int16 *)v15;
          if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
          {
            if ( a1 && (v18 = *(__int128 **)(a1 + 112)) != 0LL )
            {
              v21 = *v18;
              *(_QWORD *)v24 = &v24[8];
              v14 = (const GUID *)&v24[8];
              *(_OWORD *)&v24[8] = v21;
            }
            else
            {
              ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v16);
              if ( ActivityIdThread )
              {
                v14 = (const GUID *)&v24[8];
                *(_OWORD *)&v24[8] = *ActivityIdThread;
              }
              *(_QWORD *)v24 = v14;
            }
            McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
              *(_QWORD *)(a2 + 184),
              *v17 >> 1,
              v14,
              *(_QWORD *)(a2 + 192) + 7824LL,
              UnicodeString.Length >> 1,
              (__int64)UnicodeString.Buffer,
              *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
              *v17 >> 1,
              *((_QWORD *)v17 + 1),
              2);
          }
          ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
          if ( v22[0] )
            RtlFreeUnicodeString(&UnicodeString);
          v20 = *(_QWORD *)(a2 + 192);
          if ( (*(_DWORD *)(v20 + 24) & 0x1000) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(v20 + 24), 0xFFFFEFFF);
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
