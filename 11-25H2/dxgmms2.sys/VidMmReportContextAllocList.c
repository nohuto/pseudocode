/*
 * XREFs of VidMmReportContextAllocList
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?VidMmReportGlobalAlloc@@YAXPEBVDXGADAPTER@@PEBVDXGDEVICE@@PEBUVIDMM_GLOBAL_ALLOC@@PEBVDXGSHAREDRESOURCE@@@Z
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 */

void __fastcall VidMmReportContextAllocList(
        struct DXGDEVICE *a1,
        _QWORD *a2,
        __int64 a3,
        const struct DXGSHAREDRESOURCE *a4)
{
  _QWORD *v4; // rdi
  _QWORD *v7; // r15
  const struct VIDMM_GLOBAL_ALLOC ***v8; // rax
  const struct VIDMM_GLOBAL_ALLOC *v9; // rsi
  void *ProcessID; // rax
  __int64 v11; // r8
  __int64 v12; // r9

  v4 = (_QWORD *)*a2;
  while ( v4 != a2 )
  {
    v7 = v4;
    v8 = (const struct VIDMM_GLOBAL_ALLOC ***)v4[3];
    v4 = (_QWORD *)*v4;
    v9 = **v8;
    VidMmReportGlobalAlloc(*(const struct DXGADAPTER **)(*((_QWORD *)a1 + 2) + 16LL), a1, v9, a4);
    if ( (byte_140082201 & 0x10) != 0 )
    {
      ProcessID = DXGPROCESS::GetProcessID(*((DXGPROCESS **)a1 + 5));
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL),
        &EventReportDeviceAllocation,
        v11,
        ProcessID,
        a1,
        *(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL),
        v7[3],
        v9,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v11,
        v12);
    }
  }
}
