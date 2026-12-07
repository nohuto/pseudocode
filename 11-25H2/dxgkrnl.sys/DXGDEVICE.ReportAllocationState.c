/*
 * XREFs of ?ReportAllocationState@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@H@Z
 * Callers:
 *     ?ReportDeviceAllocations@DXGDEVICE@@QEAAXXZ
 *     ?ReportDeviceResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::ReportAllocationState(DXGPROCESS **this, struct DXGALLOCATION *a2, int a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  void *ProcessID; // rax
  void *v8; // rax
  __int64 v9; // r8
  int v10; // [rsp+40h] [rbp-C8h]
  int v11; // [rsp+48h] [rbp-C0h]
  int v12; // [rsp+50h] [rbp-B8h]
  int v13; // [rsp+58h] [rbp-B0h]
  int v14; // [rsp+60h] [rbp-A8h]
  int v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+70h] [rbp-98h]
  int v17; // [rsp+78h] [rbp-90h]
  int v18; // [rsp+88h] [rbp-80h]
  int v19; // [rsp+90h] [rbp-78h]
  int v20; // [rsp+98h] [rbp-70h]
  int v21; // [rsp+A0h] [rbp-68h]
  int v22; // [rsp+A8h] [rbp-60h]
  int v23; // [rsp+B0h] [rbp-58h]
  int v24; // [rsp+B8h] [rbp-50h]
  int v25; // [rsp+C0h] [rbp-48h]
  int v26; // [rsp+C8h] [rbp-40h]
  int v27; // [rsp+D0h] [rbp-38h]
  int v28; // [rsp+D8h] [rbp-30h]
  int v29; // [rsp+E0h] [rbp-28h]
  int v30; // [rsp+E8h] [rbp-20h]

  v3 = 0LL;
  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( a3 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) == 0 )
      {
        return;
      }
      ProcessID = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
        *((_QWORD *)this[2] + 2),
        &EventReportAdapterAllocation,
        (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 21) & 0x3F,
        (__int64)ProcessID,
        (char)this,
        *((_QWORD *)this[2] + 2),
        0,
        *((_DWORD *)a2 + 30),
        v10,
        v11,
        v12,
        v13,
        v14,
        v15,
        v16,
        v17,
        *((_QWORD *)a2 + 6),
        v18,
        v19,
        v20,
        v21,
        v22,
        v23,
        v24,
        v25,
        v26,
        v27,
        v28,
        v29,
        v30,
        (*(_DWORD *)(*((_QWORD *)a2 + 6) + 4LL) >> 21) & 0x3F,
        0);
    }
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      v8 = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        *((_QWORD *)this[2] + 2),
        &EventReportDeviceAllocation,
        v9,
        v8,
        this,
        *((_QWORD *)this[2] + 2),
        a2);
    }
  }
  else
  {
    if ( a3 )
    {
      v6 = *((_QWORD *)a2 + 5);
      if ( v6 )
      {
        v3 = *(_QWORD *)(v6 + 56);
      }
      (*(void (__fastcall **)(DXGPROCESS **, _QWORD, __int64))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 552LL))(
        this,
        *((_QWORD *)a2 + 6),
        v3);
    }
    (*(void (__fastcall **)(DXGPROCESS **, struct DXGALLOCATION *))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL) + 560LL))(
      this,
      a2);
  }
}
