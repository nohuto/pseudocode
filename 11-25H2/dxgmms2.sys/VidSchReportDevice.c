/*
 * XREFs of VidSchReportDevice
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 *     VidSchiSchedulerNodeToDriverEngine
 *     VidSchiSchedulerNodeToDriverNode
 */

__int64 __fastcall VidSchReportDevice(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  int v7; // edi
  int v8; // ebp
  unsigned int v9; // edx
  __int64 v10; // r9
  __int64 v11; // r8
  int v12; // r9d
  __int64 v13; // r10
  char v14; // r11
  unsigned int v15; // edx
  unsigned __int8 *v16; // rax
  __int64 v17; // r9
  __int64 v18; // [rsp+20h] [rbp-88h]
  __int64 v19; // [rsp+28h] [rbp-80h]
  __int64 v20; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+38h] [rbp-70h]
  __int64 v22; // [rsp+40h] [rbp-68h]
  __int64 v23; // [rsp+48h] [rbp-60h]
  __int64 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+58h] [rbp-50h]

  if ( a1 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( a1 == *(_QWORD *)(v5 + 256) )
    {
      v6 = *(_QWORD *)(v5 + 264);
    }
    else
    {
      v6 = 0LL;
    }
    if ( v6 )
    {
      v7 = 1;
      if ( bTracingEnabled )
      {
        v8 = 1 << VidSchiSchedulerNodeToDriverEngine(v5, *(_DWORD *)(v6 + 88));
        v12 = VidSchiSchedulerNodeToDriverNode(v10, v9);
        if ( v13 && *(_QWORD *)(v13 + 8) )
        {
          v13 = *(_QWORD *)(v13 + 8);
        }
        if ( (byte_140082201 & 8) != 0 )
        {
          McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
            0LL,
            &EventReportContext,
            v11,
            v13,
            v12,
            v8,
            0,
            0,
            0,
            0,
            0,
            (2 * (v14 & 1)) | 1,
            v6);
        }
      }
      if ( (byte_140082201 & 1) != 0 )
      {
        v15 = *(_DWORD *)(v6 + 136);
        if ( v15 <= 2 || v15 - 5 <= 1 )
        {
          v7 = *(_DWORD *)(v6 + 136);
        }
        v16 = *(unsigned __int8 **)(a1 + 32);
        v17 = *(_QWORD *)(v6 + 56);
        if ( !v17 || (*(_DWORD *)(v6 + 112) & 0x40) != 0 )
        {
          v17 = v6;
        }
        LODWORD(v25) = v7;
        LODWORD(v24) = *(_DWORD *)(v6 + 132);
        LODWORD(v23) = v16[7063];
        LODWORD(v22) = v16[7065];
        LODWORD(v21) = v16[7064];
        LODWORD(v20) = v16[7062];
        LODWORD(v19) = *(_DWORD *)(v6 + 412);
        LODWORD(v18) = *(_DWORD *)(v6 + 408);
        McTemplateK0pqqttttqq_EtwWriteTransfer(
          (unsigned int)v24,
          v16[7063],
          v16[7065],
          v17,
          v18,
          v19,
          v20,
          v21,
          v22,
          v23,
          v24,
          v25);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5942;
    DxgkLogInternalTriageEvent(
      v2,
      0x40000LL,
      v3,
      (__int64)L"NULL pointer in pVidSchDevice, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
