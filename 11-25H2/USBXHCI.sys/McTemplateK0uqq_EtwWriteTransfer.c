/*
 * XREFs of McTemplateK0uqq_EtwWriteTransfer
 * Callers:
 *     Control_Transfer_MapIntoRing
 *     Isoch_Stage_MapIntoRing
 *     XilUsbDevice_WriteDoorbell
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0uqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-58h] BYREF
  char *v8; // [rsp+40h] [rbp-48h]
  __int64 v9; // [rsp+48h] [rbp-40h]
  __int64 *v10; // [rsp+50h] [rbp-38h]
  __int64 v11; // [rsp+58h] [rbp-30h]
  __int64 *v12; // [rsp+60h] [rbp-28h]
  __int64 v13; // [rsp+68h] [rbp-20h]
  char v14; // [rsp+A8h] [rbp+20h] BYREF

  v14 = a4;
  v9 = 1LL;
  v8 = &v14;
  v11 = 4LL;
  v10 = &a5;
  v13 = 4LL;
  v12 = &a6;
  return McGenEventWrite_EtwWriteTransfer(a1, (const EVENT_DESCRIPTOR *)"-", 0LL, 4u, &v7);
}
