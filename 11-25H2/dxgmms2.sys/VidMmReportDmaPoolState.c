/*
 * XREFs of VidMmReportDmaPoolState
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     ?VidMmReportGlobalAlloc@@YAXPEBVDXGADAPTER@@PEBVDXGDEVICE@@PEBUVIDMM_GLOBAL_ALLOC@@PEBVDXGSHAREDRESOURCE@@@Z
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 *     McTemplateK0pppxxxp_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VidMmReportDmaPoolState(__int64 *a1, __int64 a2, __int64 a3, const struct DXGSHAREDRESOURCE *a4)
{
  __int64 *v4; // r14
  __int64 *i; // rbx
  __int64 *v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r8
  __int64 v11; // rcx
  void *ProcessID; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-78h]

  v4 = a1 + 10;
  for ( i = (__int64 *)a1[10]; i != v4; i = (__int64 *)*i )
  {
    v7 = (__int64 *)i[6];
    if ( v7 )
    {
      v8 = a1[2];
      if ( v8 )
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
      v9 = *v7;
      VidMmReportGlobalAlloc(
        *(const struct DXGADAPTER **)(*a1 + 24),
        (const struct DXGDEVICE *)v8,
        (const struct VIDMM_GLOBAL_ALLOC *)i[6],
        a4);
      if ( v8 )
      {
        if ( (byte_140082201 & 0x10) != 0 )
        {
          ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v8 + 40));
          McTemplateK0ppppppppppppq_EtwWriteTransfer(
            *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL),
            &EventReportDeviceAllocation,
            v13,
            ProcessID,
            v8,
            *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL),
            i[7],
            v7,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            v13,
            v14);
        }
      }
      else
      {
        v11 = *(_QWORD *)(v9 + 64);
        if ( v11 )
        {
          if ( (byte_140082201 & 1) == 0 )
          {
            continue;
          }
          v15 = (unsigned __int16)(*(_WORD *)(v11 + 40) + 1);
          LODWORD(v16) = v15;
          McTemplateK0pqx_EtwWriteTransfer(
            v15,
            &EventReportCommittedGlobalAllocation,
            v10,
            v7,
            v16,
            *(_QWORD *)(v9 + 72));
        }
      }
    }
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0pppxxxp_EtwWriteTransfer(
        *((unsigned int *)i + 11),
        &EventAddDmaBuffer,
        *((unsigned int *)i + 9),
        a1[2],
        *(_QWORD *)(*a1 + 24),
        i,
        *((unsigned int *)i + 9),
        *((unsigned int *)i + 10),
        *((unsigned int *)i + 11),
        i[6]);
    }
  }
}
