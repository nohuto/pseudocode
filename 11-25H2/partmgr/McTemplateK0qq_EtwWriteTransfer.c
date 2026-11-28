/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x14000A4C8
 * Callers:
 *     PmEtwControlStart @ 0x140022714 (PmEtwControlStart.c)
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x14002309C (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 *     PmSetPartitionInformationEx @ 0x1400234A8 (PmSetPartitionInformationEx.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003BB0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v6[2] = &v12;
  v8 = 0;
  v7 = 4;
  v9 = &a5;
  v11 = 0;
  v10 = 4;
  return McGenEventWrite_EtwWriteTransfer(4LL, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
