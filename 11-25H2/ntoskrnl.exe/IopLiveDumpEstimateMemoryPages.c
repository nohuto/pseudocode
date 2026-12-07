/*
 * XREFs of IopLiveDumpEstimateMemoryPages
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlCalculateLivedumpSize
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopLiveDumpCapture
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 *     IopLiveDumpTraceBufferEstimation
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpUncorralProcessors
 *     memset_0
 *     RtlNumberOfSetBitsEx
 */

__int64 __fastcall IopLiveDumpEstimateMemoryPages(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // r15
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  unsigned __int64 v8; // rax
  char v9; // r14
  __int64 v10; // rbx
  unsigned __int64 v11; // rcx
  bool v12; // zf
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  bool v15; // al
  bool v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v25[32]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  bool *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _QWORD *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  *(_DWORD *)(a1 + 80) |= 1u;
  v18 = 0LL;
  v3 = MillisecondCounter;
  v20 = 0LL;
  v19 = 0LL;
  IopLiveDumpCallRemovePagesCallbacks((_DWORD *)a1);
  v4 = IopLiveDumpCapture(a1);
  v7 = v4;
  if ( v4 < 0 || v4 == 258 )
  {
    if ( (*(_DWORD *)(a1 + 320) & 1) != 0 )
    {
      IopLiveDumpUncorralProcessors(a1 + 312, 1, v5, v6);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    *(_QWORD *)(a1 + 136) = 0LL;
    IopLiveDumpTraceMmDuplicateMemoryFailure(a1, v7);
    if ( v7 == 258 )
    {
      *(_DWORD *)(a1 + 80) |= 0x40u;
      v7 = -1073740682;
    }
  }
  else
  {
    v8 = RtlNumberOfSetBitsEx((__int64 *)(a1 + 544));
    *(_QWORD *)(a1 + 120) = 0LL;
    *(_QWORD *)(a1 + 128) = 0LL;
    v9 = *(_DWORD *)(a1 + 44);
    *(_QWORD *)(a1 + 96) = v8 + (v8 >> 4);
    *(_QWORD *)(a1 + 136) = 0LL;
    if ( (v9 & 1) != 0 )
    {
      v10 = IopLiveDumpGetMillisecondCounter(0);
      v7 = HvlCalculateLivedumpSize(v9 & 2, &v18, &v20, &v19);
      *(_QWORD *)(a1 + 288) = IopLiveDumpGetMillisecondCounter(0) - v10;
      if ( v7 < 0 )
      {
        *(_DWORD *)(a1 + 80) |= 0x10u;
        LODWORD(v18) = v7;
        if ( IopLiveDumpIsTracingEnabled() )
        {
          v24[1] = 4LL;
          v24[0] = &v18;
          IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_QUERY_HVL_DUMP_SIZE_FAILURE, 1LL, (__int64)v24);
        }
        if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
        {
          v19 = 0x1000000LL;
          v26 = &v19;
          v15 = (*(_DWORD *)(a1 + 80) & 0x10) != 0;
          v27 = 8LL;
          v17 = v15;
          v29 = 1LL;
          v28 = &v17;
          v30 = &v18;
          LODWORD(v18) = v7;
          v31 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &dword_1400466C4, a1 + 968, a1 + 952, 5, v25);
        }
        v7 = 0;
      }
      else
      {
        v11 = v20;
        v12 = (v20 & 0xFFF) == 0;
        *(_QWORD *)(a1 + 120) = (v18 >> 12) + ((v18 & 0xFFF) != 0);
        v13 = (v11 >> 12) + !v12;
        v14 = v19;
        v12 = (v19 & 0xFFF) == 0;
        *(_QWORD *)(a1 + 128) = v13;
        *(_QWORD *)(a1 + 136) = (v14 >> 12) + !v12;
      }
    }
  }
  *(_QWORD *)(a1 + 440) = IopLiveDumpGetMillisecondCounter(0) - v3;
  IopLiveDumpTraceBufferEstimation(a1);
  memset_0(*(void **)(a1 + 552), 0, 4 * ((*(_QWORD *)(a1 + 544) >> 5) + ((*(_QWORD *)(a1 + 544) & 0x1F) != 0)));
  memset_0(*(void **)(a1 + 608), 0, 4 * ((*(_QWORD *)(a1 + 600) >> 5) + ((*(_QWORD *)(a1 + 600) & 0x1F) != 0)));
  memset_0(*(void **)(a1 + 664), 0, 4 * ((*(_QWORD *)(a1 + 656) >> 5) + ((*(_QWORD *)(a1 + 656) & 0x1F) != 0)));
  *(_DWORD *)(a1 + 80) &= ~1u;
  if ( (unsigned int)dword_140E06EA0 > 5 && tlgKeywordOn((__int64)&dword_140E06EA0, 0x400000000000LL) )
  {
    v19 = 0x1000000LL;
    v26 = &v19;
    v20 = *(_QWORD *)(a1 + 440);
    v27 = 8LL;
    v28 = (bool *)&v20;
    v18 = *(_QWORD *)(a1 + 448);
    v30 = &v18;
    v21 = *(_QWORD *)(a1 + 456);
    v32 = &v21;
    v22 = *(_QWORD *)(a1 + 464);
    v34 = &v22;
    v23 = *(_QWORD *)(a1 + 472);
    v36 = &v23;
    v24[0] = *(_QWORD *)(a1 + 288);
    v38 = v24;
    v29 = 8LL;
    v31 = 8LL;
    v33 = 8LL;
    v35 = 8LL;
    v37 = 8LL;
    v39 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E06EA0, &dword_1400465BC, a1 + 968, a1 + 952, 9, v25);
  }
  return (unsigned int)v7;
}
