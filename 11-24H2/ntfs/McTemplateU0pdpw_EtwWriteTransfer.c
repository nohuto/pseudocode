/*
 * XREFs of McTemplateU0pdpw_EtwWriteTransfer @ 0x140040EB0
 * Callers:
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsCleanupLinkForRemoval @ 0x140164190 (NtfsCleanupLinkForRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1401D5224 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsRemoveHashEntry @ 0x140210E40 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteNormalizedName @ 0x140220DD0 (NtfsDeleteNormalizedName.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pdpw_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int16 a6,
        __int64 a7)
{
  _BYTE v8[16]; // [rsp+30h] [rbp-31h] BYREF
  __int64 *v9; // [rsp+40h] [rbp-21h]
  __int64 v10; // [rsp+48h] [rbp-19h]
  int *v11; // [rsp+50h] [rbp-11h]
  __int64 v12; // [rsp+58h] [rbp-9h]
  char *v13; // [rsp+60h] [rbp-1h]
  __int64 v14; // [rsp+68h] [rbp+7h]
  _DWORD *v15; // [rsp+70h] [rbp+Fh]
  __int64 v16; // [rsp+78h] [rbp+17h]
  __int64 v17; // [rsp+80h] [rbp+1Fh]
  _DWORD v18[2]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v19; // [rsp+C0h] [rbp+5Fh] BYREF
  int v20; // [rsp+C8h] [rbp+67h] BYREF

  v20 = a4;
  v19 = a3;
  v10 = 8LL;
  v18[1] = 0;
  v9 = &v19;
  v12 = 4LL;
  v11 = &v20;
  v14 = 8LL;
  v13 = &a5;
  v16 = 2LL;
  v15 = v18;
  v17 = a7;
  v18[0] = (unsigned __int16)(2 * a6);
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &hashsup_c1023, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)v8);
}
