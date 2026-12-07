/*
 * XREFs of ?SetOneAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@I@Z
 * Callers:
 *     ?SetAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_MULTI_ALLOC@@I@Z
 * Callees:
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     McTemplateK0pq_EtwWriteTransfer
 *     memset
 */

void __fastcall VIDMM_GLOBAL::SetOneAllocationPriority(
        struct VIDMM_WORKER_THREAD **this,
        __int64 **a2,
        unsigned int a3)
{
  int v6; // esi
  __int64 *v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // [rsp+20h] [rbp-78h]
  _QWORD v13[12]; // [rsp+30h] [rbp-68h] BYREF

  v6 = a3;
  if ( a3 >= 0xC8000000 && !SeSinglePrivilegeCheck((LUID)33LL, 1) )
  {
    WdLogSingleEntry1(3LL, (__int64)a2);
    WdLogGlobalForLineNumber = 5381;
    v6 = -939524097;
  }
  memset(v13, 0, 0x58uLL);
  v7 = *a2;
  LODWORD(v13[0]) = 212;
  v13[2] = a2;
  v8 = *v7;
  v9 = a2[1];
  LODWORD(v13[4]) = v6;
  VIDMM_GLOBAL::QueueDeferredCommand(
    this,
    *(struct VIDMM_PAGING_QUEUE **)(32LL * (*(_DWORD *)(v8 + 24) & 0x3F) + v9[9]),
    (struct _VIDMM_DEFERRED_COMMAND *)v13,
    0,
    0LL);
  if ( (byte_140082241 & 1) != 0 )
  {
    LODWORD(v12) = a3;
    McTemplateK0pq_EtwWriteTransfer(v10, &EventSetAllocationPriority, v11, a2, v12);
  }
}
