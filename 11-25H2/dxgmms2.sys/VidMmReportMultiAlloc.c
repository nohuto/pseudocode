/*
 * XREFs of VidMmReportMultiAlloc
 * Callers:
 *     <none>
 * Callees:
 *     ?GetProcessID@DXGPROCESS@@QEBAQEAXXZ
 *     McTemplateK0ppppppppppppq_EtwWriteTransfer
 */

void __fastcall VidMmReportMultiAlloc(__int64 a1, __int64 a2)
{
  __int64 **v2; // r9
  __int64 *v4; // rdx
  __int64 v5; // rbp
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r15
  __int64 v11; // rsi
  void *ProcessID; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r11

  v2 = *(__int64 ***)(a2 + 24);
  if ( v2 )
  {
    v4 = v2[2];
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    if ( v4 )
    {
      v8 = v4[5];
      v6 = *((unsigned int *)v4 + 4);
      if ( v8 )
      {
        v7 = *(unsigned int *)(v8 + 16);
        v5 = *(_QWORD *)(v8 + 48);
      }
    }
    v9 = **v2;
    if ( (byte_140082201 & 0x10) != 0 )
    {
      v10 = *(_QWORD *)(v9 + 248);
      if ( (**(_DWORD **)(v9 + 416) & 8) != 0 )
      {
        v11 = *(_QWORD *)(v9 + 232);
      }
      else
      {
        v11 = (*v2)[2];
      }
      ProcessID = DXGPROCESS::GetProcessID(*(DXGPROCESS **)(a1 + 40));
      McTemplateK0ppppppppppppq_EtwWriteTransfer(
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
        &EventReportDeviceAllocation,
        v13,
        ProcessID,
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL),
        v14,
        v15,
        v16,
        v13,
        v6,
        v7,
        v5,
        v11,
        v10);
    }
  }
}
