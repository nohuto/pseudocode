/*
 * XREFs of McTemplateK0jqzr1xqzr4q_EtwWriteTransfer @ 0x1400414F0
 * Callers:
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsRemoveScb @ 0x140159DC0 (NtfsRemoveScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1401A94F0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9A00 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207CDC (NtfsPurgeCacheSection.c)
 *     NtfsUnlockSystemFilePages @ 0x140236C00 (NtfsUnlockSystemFilePages.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0jqzr1xqzr4q_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        char a7,
        int a8,
        __int64 a9,
        char a10)
{
  _BYTE v11[16]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+40h] [rbp-59h]
  __int64 v13; // [rsp+48h] [rbp-51h]
  int *v14; // [rsp+50h] [rbp-49h]
  __int64 v15; // [rsp+58h] [rbp-41h]
  __int64 v16; // [rsp+60h] [rbp-39h]
  int v17; // [rsp+68h] [rbp-31h]
  int v18; // [rsp+6Ch] [rbp-2Dh]
  char *v19; // [rsp+70h] [rbp-29h]
  __int64 v20; // [rsp+78h] [rbp-21h]
  int *v21; // [rsp+80h] [rbp-19h]
  __int64 v22; // [rsp+88h] [rbp-11h]
  __int64 v23; // [rsp+90h] [rbp-9h]
  int v24; // [rsp+98h] [rbp-1h]
  int v25; // [rsp+9Ch] [rbp+3h]
  char *v26; // [rsp+A0h] [rbp+7h]
  __int64 v27; // [rsp+A8h] [rbp+Fh]

  v12 = a4;
  v18 = 0;
  v14 = &a5;
  v16 = a6;
  v25 = 0;
  v17 = 2 * a5;
  v13 = 16LL;
  v19 = &a7;
  v21 = &a8;
  v23 = a9;
  v15 = 4LL;
  v24 = 2 * a8;
  v26 = &a10;
  v20 = 8LL;
  v22 = 4LL;
  v27 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &SYSTEM_FILE_PAGES_UNLOCKED,
           a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v11);
}
