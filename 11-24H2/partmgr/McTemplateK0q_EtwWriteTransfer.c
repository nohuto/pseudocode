/*
 * XREFs of McTemplateK0q_EtwWriteTransfer @ 0x140006C80
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x14000DF40 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003BB0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0q_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+88h] [rbp+20h] BYREF

  v8 = a4;
  v5[2] = &v8;
  v7 = 0;
  v6 = 4;
  return McGenEventWrite_EtwWriteTransfer(a1, &NotificationWorkItemExit, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
