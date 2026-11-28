/*
 * XREFs of McTemplateK0sjqzr2ii_EtwWriteTransfer @ 0x1400559A0
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0sjqzr2ii_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const char *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9)
{
  __int64 v9; // rax
  int v10; // eax
  _BYTE v12[16]; // [rsp+30h] [rbp-51h] BYREF
  const char *v13; // [rsp+40h] [rbp-41h]
  int v14; // [rsp+48h] [rbp-39h]
  int v15; // [rsp+4Ch] [rbp-35h]
  __int64 v16; // [rsp+50h] [rbp-31h]
  __int64 v17; // [rsp+58h] [rbp-29h]
  int *v18; // [rsp+60h] [rbp-21h]
  __int64 v19; // [rsp+68h] [rbp-19h]
  __int64 v20; // [rsp+70h] [rbp-11h]
  int v21; // [rsp+78h] [rbp-9h]
  int v22; // [rsp+7Ch] [rbp-5h]
  char *v23; // [rsp+80h] [rbp-1h]
  __int64 v24; // [rsp+88h] [rbp+7h]
  char *v25; // [rsp+90h] [rbp+Fh]
  __int64 v26; // [rsp+98h] [rbp+17h]

  if ( a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a4[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v14 = v10;
  v16 = a5;
  v18 = &a6;
  if ( !a4 )
    a4 = "NULL";
  v20 = a7;
  v13 = a4;
  v21 = 2 * a6;
  v15 = 0;
  v23 = &a8;
  v25 = &a9;
  v22 = 0;
  v17 = 16LL;
  v19 = 4LL;
  v24 = 8LL;
  v26 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_USN_JOURNAL_DELETED,
           a3,
           7u,
           (PEVENT_DATA_DESCRIPTOR)v12);
}
