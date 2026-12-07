/*
 * XREFs of ?QueryProcessSegmentStatistics@VIDMM_GLOBAL@@QEAAJGIPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_INFORMATION@@@Z
 * Callers:
 *     VidMmQueryProcessSegmentStatistics
 * Callees:
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?AcquireShared@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 *     ?GetProcessWorkingSetInformation@VIDMM_PROCESS@@QEAAXPEAVVIDMM_SEGMENT@@PEA_K1@Z
 *     ?IsActive@VIDMM_POLICY@@QEAAHXZ
 *     Feature_3157414201__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall VIDMM_GLOBAL::QueryProcessSegmentStatistics(
        VIDMM_GLOBAL *this,
        unsigned __int16 a2,
        unsigned int a3,
        struct VIDMM_PROCESS *a4,
        struct _D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_INFORMATION *a5)
{
  unsigned int v7; // ecx
  unsigned __int16 v9; // r14
  __int64 v10; // rbp
  unsigned int v12; // ebx
  struct VIDMM_PROCESS_COMMITMENT_INFO *CommitmentInformation; // rsi
  __int64 v14; // rax
  struct _D3DKMT_QUERYSTATISTICS_PROCESS_SEGMENT_INFORMATION *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // r8
  struct VIDMM_SEGMENT *v18; // rdx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v22[8]; // [rsp+28h] [rbp-30h] BYREF
  char *v23; // [rsp+30h] [rbp-28h]
  int v24; // [rsp+38h] [rbp-20h]
  unsigned __int64 v25; // [rsp+60h] [rbp+8h] BYREF

  v7 = *((_DWORD *)this + 1736);
  v9 = a3;
  v10 = a2;
  if ( a2 >= v7 )
  {
    WdLogSingleEntry2(3LL, a2, v7);
    WdLogGlobalForLineNumber = 535;
    return 3221225485LL;
  }
  if ( a3 >= *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 5029) + 8LL * a2) + 64LL) )
  {
    return 3221225485LL;
  }
  v12 = 0;
  v23 = 0LL;
  v24 = 0;
  if ( (unsigned int)Feature_3157414201__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = (char *)this + 41080;
    DXGAUTOPUSHLOCK::AcquireShared((DXGAUTOPUSHLOCK *)v22);
  }
  CommitmentInformation = VIDMM_PROCESS::GetCommitmentInformation(
                            a4,
                            *(_DWORD *)(*((_QWORD *)this + 3) + 240LL),
                            a2,
                            v9);
  if ( CommitmentInformation )
  {
    v14 = *((_QWORD *)this + 5029);
    v15 = a5;
    v16 = 5LL;
    v17 = CommitmentInformation - a5;
    v18 = *(struct VIDMM_SEGMENT **)(*(_QWORD *)(*(_QWORD *)(v14 + 8 * v10) + 1648LL) + 8LL * v9);
    v19 = (_QWORD *)((char *)a5 + 48);
    *((_DWORD *)a5 + 8) = *((_DWORD *)CommitmentInformation + 14);
    *((_QWORD *)v15 + 16) = *((_QWORD *)CommitmentInformation + 19);
    *((_DWORD *)v15 + 30) = *((_DWORD *)CommitmentInformation + 36);
    *((_QWORD *)v15 + 17) = *((_QWORD *)CommitmentInformation + 20);
    do
    {
      *v19 = *(_QWORD *)((char *)v19 + v17 + 24);
      *((_DWORD *)v19 - 2) = *(_DWORD *)((char *)v19 + v17 + 16);
      v19 += 2;
      --v16;
    }
    while ( v16 );
    v25 = 0LL;
    v21 = 0LL;
    VIDMM_PROCESS::GetProcessWorkingSetInformation(a4, v18, &v25, &v21);
    v20 = v25;
    *((_QWORD *)v15 + 2) = v21;
    *((_QWORD *)v15 + 1) = v20;
    *((_QWORD *)v15 + 18) = (int)VIDMM_POLICY::IsActive((struct VIDMM_PROCESS_COMMITMENT_INFO *)((char *)CommitmentInformation
                                                                                               + 168));
    *(_QWORD *)v15 = *((_QWORD *)CommitmentInformation + 2);
    *((_DWORD *)v15 + 6) = *((_DWORD *)CommitmentInformation + 45);
  }
  else
  {
    v12 = -1073741811;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v22);
  return v12;
}
