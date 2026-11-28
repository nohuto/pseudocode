/*
 * XREFs of NtfsRemoveScb @ 0x140159EA0
 * Callers:
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 * Callees:
 *     NtfsFreeMdl @ 0x140031BF0 (NtfsFreeMdl.c)
 *     McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x140041544 (McTemplateK0jqzr1xqzr4q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     NtfsSystemFileName @ 0x140237188 (NtfsSystemFileName.c)
 *     NtfsRepairGetVolumeId @ 0x1402371D0 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsRemoveScb(__int64 a1, __int64 a2, char a3)
{
  unsigned __int8 v3; // bl
  __int64 v8; // rdi
  __int64 v9; // rdi
  char v10; // bp
  __int16 v11; // r12
  __int64 v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  LARGE_INTEGER *v15; // rdx
  __int64 v16; // rcx
  BOOLEAN v17; // si
  PERESOURCE *v18; // rcx
  PERESOURCE *v19; // r13
  __int64 v20; // rax
  struct _MDL *v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int16 *v24; // rdi
  __int128 *v25; // rax
  __int128 *ActivityIdThread; // rax
  const GUID *v27; // r8
  __int128 v28; // xmm0
  __int128 v29; // xmm0
  _BYTE v30[8]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v31; // [rsp+58h] [rbp-70h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+60h] [rbp-68h] BYREF
  _BYTE v33[24]; // [rsp+70h] [rbp-58h] BYREF

  v3 = 0;
  v31 = a2;
  if ( (*(_DWORD *)(a2 + 512) & 0x100000) == 0 && !*(_DWORD *)(a2 + 208) )
  {
    if ( (unsigned __int16)(*(_WORD *)a2 - 1797) <= 1u
      || (FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160),
          v8 = *(_QWORD *)(a2 + 640),
          FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160),
          v8 == a2 + 640) )
    {
      if ( a3 && *(_DWORD *)(*(_QWORD *)(a2 + 288) + 4LL) )
      {
        NtfsAddScbToFspClose(a1, a2, 0, a1 == *(_QWORD *)(a1 + 136), 0LL);
      }
      else
      {
        if ( !*(_DWORD *)(a2 + 212) )
          goto LABEL_6;
        if ( *(_QWORD *)(a2 + 280) )
        {
          if ( (*(_DWORD *)(a2 + 200) & 0x400) == 0 )
          {
            v9 = *(_QWORD *)(a2 + 184);
            if ( (*(_DWORD *)(v9 + 4) & 0x20100) == 0 )
            {
              v10 = 0;
              v11 = *(_WORD *)(v9 + 188);
              if ( *(_QWORD *)(a2 + 16) )
              {
                v17 = 0;
                if ( *(_WORD *)a2 == 1794 )
                  v9 = a2;
                v18 = (PERESOURCE *)(v9 + 112);
                v19 = (PERESOURCE *)(v9 + 112);
                while ( 1 )
                {
                  if ( (*(_DWORD *)(v9 + 16) & 0x200) != 0 )
                  {
                    if ( !a1
                      || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
                      && (v19 = v18, (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0) )
                    {
                      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v9 + 96) + 2160LL)) )
                        break;
                    }
                  }
                  if ( v17 )
                    goto LABEL_14;
                  v19 = (PERESOURCE *)(v9 + 112);
                  v17 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 112), 0);
                  if ( !v17 )
                    goto LABEL_31;
                  v18 = (PERESOURCE *)(v9 + 112);
                }
                if ( v17 )
                  ExReleaseResourceLite(*v19);
              }
              else
              {
LABEL_14:
                if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 64LL))
                  || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 192) + 2160LL))
                  && (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 )
                {
                  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
                  v10 = 1;
                }
                v12 = *(_QWORD *)(a2 + 184);
                v30[0] = 0;
                memset(v33, 0, sizeof(v33));
                UnicodeString = 0LL;
                if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
                {
                  v20 = *(_QWORD *)(a2 + 288);
                  if ( *(_QWORD *)(v20 + 48) )
                  {
                    if ( v10
                      || (ExAcquirePushLockExclusiveEx(v12 + 200, 0LL),
                          v20 = *(_QWORD *)(a2 + 288),
                          *(_QWORD *)(v20 + 48)) )
                    {
                      v21 = *(struct _MDL **)(v20 + 48);
                      *(_QWORD *)(v20 + 48) = 0LL;
                      NtfsFreeMdl(v21);
                      NtfsRepairGetVolumeId(a1, *(_QWORD *)(a2 + 192), 0, (unsigned int)&UnicodeString, (__int64)v30);
                      v22 = NtfsSystemFileName(*(_QWORD *)(a2 + 184));
                      v24 = (unsigned __int16 *)&NtfsUnknownFile;
                      if ( v22 )
                        v24 = (unsigned __int16 *)v22;
                      if ( (Microsoft_Windows_NtfsEnableBits & 0x8000000) != 0 )
                      {
                        if ( a1 && (v25 = *(__int128 **)(a1 + 112)) != 0LL )
                        {
                          v28 = *v25;
                          *(_QWORD *)v33 = &v33[8];
                          v27 = (const GUID *)&v33[8];
                          *(_OWORD *)&v33[8] = v28;
                        }
                        else
                        {
                          ActivityIdThread = (__int128 *)IoGetActivityIdThread(v23);
                          if ( ActivityIdThread )
                          {
                            v29 = *ActivityIdThread;
                            v27 = (const GUID *)&v33[8];
                            *(_QWORD *)v33 = &v33[8];
                            *(_OWORD *)&v33[8] = v29;
                          }
                          else
                          {
                            v27 = 0LL;
                            *(_QWORD *)v33 = 0LL;
                          }
                        }
                        McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
                          *(_QWORD *)(a2 + 184),
                          *v24 >> 1,
                          v27,
                          *(_QWORD *)(a2 + 192) + 7824LL,
                          UnicodeString.Length >> 1,
                          (__int64)UnicodeString.Buffer,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL),
                          *v24 >> 1,
                          *((_QWORD *)v24 + 1),
                          1);
                      }
                      if ( !v10 )
                        ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
                      if ( v30[0] )
                        RtlFreeUnicodeString(&UnicodeString);
                    }
                    else
                    {
                      ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
                    }
                  }
                }
                v13 = *(_QWORD *)(a2 + 280);
                *(_QWORD *)(a2 + 280) = 0LL;
                v14 = *(_QWORD *)(v13 + 24);
                if ( v14 && (*(_DWORD *)(v14 + 200) & 0x4000) == 0 )
                {
                  *(_DWORD *)(v13 + 88) = 0;
                  *(_QWORD *)(v13 + 96) = 0LL;
                }
                if ( v10 )
                  ExReleasePushLockEx(*(_QWORD *)(a2 + 184) + 200LL, 0LL);
                if ( *(_QWORD *)(v13 + 48) )
                {
                  v15 = &NtfsLarge0;
                  if ( v11 )
                    v15 = 0LL;
                  CcUninitializeCacheMap((PFILE_OBJECT)v13, v15, 0LL);
                }
                if ( *(_QWORD *)(a2 + 16) )
                {
                  if ( *(_WORD *)a2 == 1794 )
                    v16 = a2;
                  else
                    v16 = *(_QWORD *)(a2 + 184);
                  ExReleaseResourceLite(*(PERESOURCE *)(v16 + 112));
                }
                ObfDereferenceObject((PVOID)v13);
              }
LABEL_31:
              if ( !*(_DWORD *)(a2 + 212) )
              {
LABEL_6:
                NtfsDeleteScb(a1, &v31);
                return 1;
              }
            }
          }
        }
      }
    }
  }
  return v3;
}
