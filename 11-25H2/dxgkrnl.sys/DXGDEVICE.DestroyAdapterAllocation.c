/*
 * XREFs of ?DestroyAdapterAllocation@DXGDEVICE@@QEAAXPEAVDXGADAPTERALLOCATION@@@Z
 * Callers:
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     _guard_dispatch_icall
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::DestroyAdapterAllocation(DXGPROCESS **this, struct DXGADAPTERALLOCATION *a2)
{
  __int64 v3; // r8
  void *ProcessID; // rax
  __int64 v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp-C8h]
  int v8; // [rsp+48h] [rbp-C0h]
  int v9; // [rsp+50h] [rbp-B8h]
  int v10; // [rsp+58h] [rbp-B0h]
  int v11; // [rsp+60h] [rbp-A8h]
  int v12; // [rsp+68h] [rbp-A0h]
  int v13; // [rsp+70h] [rbp-98h]
  int v14; // [rsp+78h] [rbp-90h]
  int v15; // [rsp+88h] [rbp-80h]
  int v16; // [rsp+90h] [rbp-78h]
  int v17; // [rsp+98h] [rbp-70h]
  int v18; // [rsp+A0h] [rbp-68h]
  int v19; // [rsp+A8h] [rbp-60h]
  int v20; // [rsp+B0h] [rbp-58h]
  int v21; // [rsp+B8h] [rbp-50h]
  int v22; // [rsp+C0h] [rbp-48h]
  int v23; // [rsp+C8h] [rbp-40h]
  int v24; // [rsp+D0h] [rbp-38h]
  int v25; // [rsp+D8h] [rbp-30h]
  int v26; // [rsp+E0h] [rbp-28h]
  int v27; // [rsp+E8h] [rbp-20h]

  if ( (*((_BYTE *)this + 1917) & 1) != 0 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
    {
      ProcessID = DXGPROCESS::GetProcessID(this[5]);
      McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL),
        (const EVENT_DESCRIPTOR *)"\"",
        v6,
        (__int64)ProcessID,
        v5,
        *(_QWORD *)(*(_QWORD *)(v5 + 16) + 16LL),
        0,
        *((_QWORD *)a2 + 14),
        v7,
        v8,
        v9,
        v10,
        v11,
        v12,
        v13,
        v14,
        (char)a2,
        v15,
        v16,
        v17,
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
        (*((_DWORD *)a2 + 1) >> 21) & 0x3F,
        0);
    }
  }
  else
  {
    v3 = *((_QWORD *)a2 + 1);
    if ( v3 )
    {
      (*(void (__fastcall **)(DXGPROCESS *, _QWORD, __int64, DXGPROCESS **))(*(_QWORD *)(*((_QWORD *)this[2] + 95) + 8LL)
                                                                           + 112LL))(
        this[99],
        0LL,
        v3,
        this);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
}
