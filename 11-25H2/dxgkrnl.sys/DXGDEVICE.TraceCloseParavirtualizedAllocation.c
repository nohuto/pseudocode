/*
 * XREFs of ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?CreateVidMmAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@PEAU_D3DDDI_ALLOCATIONINFO2@@PEAU_DXGK_ALLOCATIONINFO@@PEAVDXGALLOCATION@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@EPEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 */

void __fastcall DXGDEVICE::TraceCloseParavirtualizedAllocation(DXGPROCESS **this, struct DXGALLOCATION *a2)
{
  void *ProcessID; // rax
  __int64 v4; // r8
  __int64 v5; // r10

  if ( (*((_DWORD *)a2 + 18) & 0x40000) != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
  {
    ProcessID = DXGPROCESS::GetProcessID(this[5]);
    McTemplateK0ppppppppppppq_EtwWriteTransfer(
      *((_QWORD *)this[2] + 2),
      &EventDestroyDeviceAllocation,
      v4,
      ProcessID,
      this,
      *((_QWORD *)this[2] + 2),
      v5);
  }
}
