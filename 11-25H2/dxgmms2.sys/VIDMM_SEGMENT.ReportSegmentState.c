/*
 * XREFs of ?ReportSegmentState@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?ReportVidMmStateWorker@VIDMM_GLOBAL@@QEAAXXZ
 * Callees:
 *     LogLockAllocationBackingStoreToEtw
 *     McTemplateK0pppttxqx_EtwWriteTransfer
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReportSegmentState(VIDMM_SEGMENT *this)
{
  char *v1; // r12
  char *v3; // rsi
  char *v4; // r13
  _QWORD **v5; // r13
  _QWORD *v6; // r14
  _QWORD **v7; // rbp
  _QWORD *i; // rbx
  _QWORD *v9; // rbx
  _QWORD **v10; // rbx
  _QWORD *v11; // r15
  __int64 ***v12; // r9
  __int64 *v13; // r8
  __int64 v14; // rdx
  VIDMM_SEGMENT **v15; // rcx
  BOOL v16; // r10d
  __int64 v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-68h]
  __int64 v19; // [rsp+38h] [rbp-60h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  _QWORD **v21; // [rsp+A8h] [rbp+10h]
  __int64 *v22; // [rsp+B0h] [rbp+18h]

  v1 = (char *)this + 192;
  v3 = (char *)*((_QWORD *)this + 24);
  while ( v3 != v1 )
  {
    v4 = v3;
    v3 = *(char **)v3;
    v5 = (_QWORD **)(v4 + 16);
    v6 = *v5;
    while ( v6 != v5 )
    {
      v9 = v6;
      v6 = (_QWORD *)*v6;
      v10 = (_QWORD **)(v9 + 2);
      v21 = v10;
      v11 = *v10;
      while ( v11 != v10 )
      {
        v12 = (__int64 ***)(v11 - 7);
        v11 = (_QWORD *)*v11;
        v13 = **v12;
        v22 = v13;
        v14 = *v13;
        v15 = (VIDMM_SEGMENT **)(*v13 + 144);
        if ( (*(VIDMM_SEGMENT **)(*v13 + 64) == this || *v15 == this) && (byte_140082201 & 1) != 0 )
        {
          v16 = *v15 == this;
          LODWORD(v20) = (unsigned __int16)(*((_WORD *)this + 20) + 1);
          v17 = *(unsigned int *)(v13[52] + 16);
          LODWORD(v19) = v16;
          LODWORD(v18) = v17 != 0;
          McTemplateK0pppttxqx_EtwWriteTransfer(
            v17,
            (__int64)v12[1],
            (_DWORD)v17 != 0,
            (*v12)[1][1],
            v12[1][3],
            v12,
            v18,
            v19,
            *(_QWORD *)(v14 + 16),
            v20,
            *(_QWORD *)(v14 + 72));
          v13 = v22;
          v10 = v21;
        }
        if ( (*((_DWORD *)this + 26) & 0x1001) != 0 )
        {
          LogLockAllocationBackingStoreToEtw((__int64)v13, v14, (__int64)v13);
        }
      }
    }
  }
  v7 = (_QWORD **)((char *)this + 216);
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    if ( (byte_140082201 & 1) != 0 )
    {
      McTemplateK0pqx_EtwWriteTransfer(
        (unsigned __int16)(*(_WORD *)(*(_QWORD *)(*(i - 33) + 64LL) + 40LL) + 1),
        &EventReportMarkedGlobalAllocation,
        *(i - 33));
    }
  }
}
