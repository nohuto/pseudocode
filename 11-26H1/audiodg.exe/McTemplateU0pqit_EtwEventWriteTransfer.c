/*
 * XREFs of McTemplateU0pqit_EtwEventWriteTransfer
 * Callers:
 *     ?CancelDeadline@CAudioPump@@AEAAXXZ
 *     ?SetDeadlineForNextProcessingPass@CAudioPump@@AEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0pqit_EtwEventWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v8; // [rsp+40h] [rbp-58h]
  __int64 v9; // [rsp+48h] [rbp-50h]
  int *v10; // [rsp+50h] [rbp-48h]
  __int64 v11; // [rsp+58h] [rbp-40h]
  __int64 *v12; // [rsp+60h] [rbp-38h]
  __int64 v13; // [rsp+68h] [rbp-30h]
  __int64 *v14; // [rsp+70h] [rbp-28h]
  __int64 v15; // [rsp+78h] [rbp-20h]
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  int v17; // [rsp+B8h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a3;
  v9 = 8LL;
  v8 = &v16;
  v11 = 4LL;
  v10 = &v17;
  v12 = &a5;
  v14 = &a6;
  v13 = 8LL;
  v15 = 4LL;
  return McGenEventWrite_EtwEventWriteTransfer(a1, a2, a3, 5u, &v7);
}
