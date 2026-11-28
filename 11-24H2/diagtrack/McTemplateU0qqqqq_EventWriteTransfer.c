/*
 * XREFs of McTemplateU0qqqqq_EventWriteTransfer @ 0x18026A7C8
 * Callers:
 *     ?LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026A56C (-LogMainPathHybridbootStats@IdleDetectorMetadata@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18012A404 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0qqqqq_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        __int64 a6,
        char a7)
{
  int v8; // [rsp+30h] [rbp-41h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-31h] BYREF
  int *v10; // [rsp+50h] [rbp-21h]
  __int64 v11; // [rsp+58h] [rbp-19h]
  int *v12; // [rsp+60h] [rbp-11h]
  __int64 v13; // [rsp+68h] [rbp-9h]
  char *v14; // [rsp+70h] [rbp-1h]
  __int64 v15; // [rsp+78h] [rbp+7h]
  int *v16; // [rsp+80h] [rbp+Fh]
  __int64 v17; // [rsp+88h] [rbp+17h]
  char *v18; // [rsp+90h] [rbp+1Fh]
  __int64 v19; // [rsp+98h] [rbp+27h]
  int v20; // [rsp+D0h] [rbp+5Fh] BYREF
  int v21; // [rsp+D8h] [rbp+67h] BYREF

  v21 = a4;
  v20 = a3;
  v11 = 4LL;
  v8 = 0;
  v10 = &v20;
  v13 = 4LL;
  v12 = &v21;
  v15 = 4LL;
  v14 = &a5;
  v17 = 4LL;
  v16 = &v8;
  v18 = &a7;
  v19 = 4LL;
  return McGenEventWrite_EventWriteTransfer(
           PerfTrackScenarioProvider_Context,
           &MainPath_Hybridboot_Info,
           a3,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v9);
}
