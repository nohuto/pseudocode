/*
 * XREFs of McTemplateK0qp_EtwWriteTransfer @ 0x14000A3D4
 * Callers:
 *     ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140009790 (-PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x14000E900 (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003BB0 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qp_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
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
  v10 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
