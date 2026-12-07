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
  __int64 *v4; // r12
  __int64 *v6; // rsi
  __int64 *v7; // r14
  __int64 v8; // rbp
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r13
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 ProcessID; // rax
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+B0h] [rbp+8h]

  v4 = a1 + 10;
  v6 = (__int64 *)a1[10];
  if ( v6 != a1 + 10 )
  {
    while ( 1 )
    {
      v7 = (__int64 *)v6[6];
      if ( !v7 )
      {
        goto LABEL_7;
      }
      v8 = a1[2];
      v9 = v8 ? *(_QWORD *)(v8 + 16) : 0LL;
      v10 = *v7;
      VidMmReportGlobalAlloc(
        *(const struct DXGADAPTER **)(*a1 + 24),
        (const struct DXGDEVICE *)v9,
        (const struct VIDMM_GLOBAL_ALLOC *)v6[6],
        a4);
      if ( v9 )
      {
        break;
      }
      v12 = *(_QWORD *)(v10 + 64);
      if ( !v12 )
      {
        goto LABEL_7;
      }
      if ( (byte_140082241 & 1) != 0 )
      {
        v18 = (unsigned __int16)(*(_WORD *)(v12 + 40) + 1);
        LODWORD(v19) = v18;
        McTemplateK0pqx_EtwWriteTransfer(
          v18,
          &EventReportCommittedGlobalAllocation,
          v11,
          v7,
          v19,
          *(_QWORD *)(v10 + 72));
LABEL_7:
        if ( (byte_140082241 & 1) != 0 )
        {
          McTemplateK0pppxxxp_EtwWriteTransfer(
            *((unsigned int *)v6 + 11),
            &EventAddDmaBuffer,
            *((unsigned int *)v6 + 9),
            a1[2],
            *(_QWORD *)(*a1 + 24),
            v6,
            *((unsigned int *)v6 + 9),
            *((unsigned int *)v6 + 10),
            *((unsigned int *)v6 + 11),
            v6[6]);
        }
      }
      v6 = (__int64 *)*v6;
      if ( v6 == v4 )
      {
        return;
      }
    }
    if ( (byte_140082241 & 0x10) != 0 )
    {
      v20 = v7[31];
      if ( (*(_DWORD *)v7[52] & 8) != 0 )
      {
        v13 = v7[29];
      }
      else
      {
        v13 = *(_QWORD *)(*(_QWORD *)v6[7] + 16LL);
      }
      v14 = v6[7];
      v15 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 16LL);
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(v9 + 40));
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        v20,
        &EventReportDeviceAllocation,
        v17,
        ProcessID,
        v9,
        v15,
        v14,
        v7,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        v13,
        v20);
    }
    goto LABEL_7;
  }
}
