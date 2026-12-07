/*
 * XREFs of ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?NotifyAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     ?GetAllocationPriorityClassFromPriority@@YA?AW4VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     McTemplateK0xxpqhu_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS::RemoveCommitment(
        VIDMM_PROCESS *this,
        struct _VIDMM_DEVICE_COMMITMENT_INFO *a2,
        unsigned int a3,
        struct VIDMM_SEGMENT *a4,
        unsigned __int8 a5,
        struct VIDMM_GLOBAL_ALLOC *a6)
{
  __int64 v8; // r12
  __int64 v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  _QWORD *v15; // rdx
  unsigned __int8 v16; // bp
  _QWORD *v17; // rbx
  _QWORD *v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rcx
  __int64 *v21; // r14
  __int64 v22; // rbp
  __int64 AllocationPriorityClassFromPriority; // r8

  v8 = a3;
  v10 = *(_QWORD *)(*(_QWORD *)a6 + 16LL);
  if ( g_IsInternalReleaseOrDbg )
  {
    v11 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v11[3] = this;
    v11[4] = v8;
    v11[5] = a4;
    v11[6] = a5;
    v11[7] = v10;
    WdLogGlobalForLineNumber = 1094;
  }
  v12 = *(_QWORD **)(*((_QWORD *)this + 2) + 8 * v8);
  if ( v12 )
  {
    v12 = (_QWORD *)v12[2];
    v13 = v12[38 * *((unsigned __int16 *)a4 + 210)] + 184LL * *((unsigned __int16 *)a4 + 20);
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(v13 + 16) -= v10;
  --*(_DWORD *)(v13 + 56);
  if ( !a5 )
  {
    goto LABEL_10;
  }
  --*(_DWORD *)(v13 + 8);
  v12 = (_QWORD *)((char *)a2 + 16);
  v14 = *((_QWORD *)a2 + 2);
  if ( *(struct _VIDMM_DEVICE_COMMITMENT_INFO **)(v14 + 8) != (struct _VIDMM_DEVICE_COMMITMENT_INFO *)((char *)a2 + 16) )
  {
    goto LABEL_22;
  }
  v15 = (_QWORD *)*((_QWORD *)a2 + 3);
  if ( (_QWORD *)*v15 != v12 )
  {
    goto LABEL_22;
  }
  *v15 = v14;
  *(_QWORD *)(v14 + 8) = v15;
  *v12 = 0LL;
  *((_QWORD *)a2 + 3) = 0LL;
  if ( *(_DWORD *)(v13 + 8) )
  {
LABEL_10:
    v16 = 0;
  }
  else
  {
    v16 = 1;
  }
  v17 = (_QWORD *)(v13 + 24);
  if ( g_IsInternalReleaseOrDbg )
  {
    v18 = (_QWORD *)WdLogNewEntry5_WdTrace(v12);
    v18[3] = v17;
    v18[4] = a4;
    v18[5] = v16;
    v18[6] = v10;
    WdLogGlobalForLineNumber = 2709;
  }
  if ( v16 )
  {
    v19 = *v17;
    if ( *(_QWORD **)(*v17 + 8LL) == v17 )
    {
      v20 = (_QWORD *)v17[1];
      if ( (_QWORD *)*v20 == v17 )
      {
        *v20 = v19;
        *(_QWORD *)(v19 + 8) = v20;
        *v17 = 0LL;
        v17[1] = 0LL;
        goto LABEL_17;
      }
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_17:
  v21 = *(__int64 **)(*((_QWORD *)this + 2) + 8 * v8);
  v22 = v21[2] + 304LL * (*((_WORD *)a6 + 12) & 0x3F);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v22 + 8LL * *((int *)a4 + 129) + 208), -v10);
  if ( (byte_140082241 & 0x20) != 0 )
  {
    McTemplateK0xxpqhu_EtwWriteTransfer(v21[5], &EventVidMmProcessCommitmentChange, *v21);
  }
  if ( (*((_DWORD *)a4 + 26) & 0x1001) != 0 && (*((_DWORD *)a6 + 6) & 0x400) == 0 )
  {
    AllocationPriorityClassFromPriority = (unsigned __int8)GetAllocationPriorityClassFromPriority(*(_DWORD *)(*(_QWORD *)a6 + 48LL));
    *(_QWORD *)(v22 + 8 * AllocationPriorityClassFromPriority + 264) -= v10;
    if ( (byte_140082241 & 0x20) != 0 )
    {
      McTemplateK0xxpqhu_EtwWriteTransfer(
        *((_WORD *)a6 + 12) & 0x3F,
        &EventVidMmProcessDemotedCommitmentChange,
        AllocationPriorityClassFromPriority);
    }
  }
}
