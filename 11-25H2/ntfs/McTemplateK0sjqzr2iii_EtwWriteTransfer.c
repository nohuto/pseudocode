/*
 * XREFs of McTemplateK0sjqzr2iii_EtwWriteTransfer @ 0x140049914
 * Callers:
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0sjqzr2iii_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const char *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v10; // rax
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-69h] BYREF
  const char *v14; // [rsp+40h] [rbp-59h]
  int v15; // [rsp+48h] [rbp-51h]
  int v16; // [rsp+4Ch] [rbp-4Dh]
  __int64 v17; // [rsp+50h] [rbp-49h]
  __int64 v18; // [rsp+58h] [rbp-41h]
  int *v19; // [rsp+60h] [rbp-39h]
  __int64 v20; // [rsp+68h] [rbp-31h]
  __int64 v21; // [rsp+70h] [rbp-29h]
  int v22; // [rsp+78h] [rbp-21h]
  int v23; // [rsp+7Ch] [rbp-1Dh]
  char *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  char *v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  char *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]

  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v15 = v11;
  v17 = a5;
  v19 = &a6;
  if ( !a4 )
    a4 = "NULL";
  v21 = a7;
  v14 = a4;
  v22 = 2 * a6;
  v16 = 0;
  v24 = &a8;
  v26 = &a9;
  v28 = &a10;
  v23 = 0;
  v18 = 16LL;
  v20 = 4LL;
  v25 = 8LL;
  v27 = 8LL;
  v29 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_USN_JOURNAL_CREATED,
           a3,
           8u,
           (PEVENT_DATA_DESCRIPTOR)v13);
}
