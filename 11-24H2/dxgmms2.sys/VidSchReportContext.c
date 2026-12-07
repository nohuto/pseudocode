/*
 * XREFs of VidSchReportContext
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pdd_EtwWriteTransfer
 *     McTemplateK0pqqttttqq_EtwWriteTransfer
 */

__int64 __fastcall VidSchReportContext(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned __int8 *v8; // rcx
  int v9; // r10d
  int v10; // r11d
  int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]

  if ( a1 )
  {
    if ( (byte_140082241 & 1) != 0 )
    {
      v5 = *(unsigned int *)(a1 + 136);
      if ( (unsigned int)v5 > 2 && (unsigned int)(v5 - 5) >= 2 )
      {
        v5 = 1LL;
      }
      v6 = *(_QWORD *)(a1 + 56);
      v7 = *(unsigned int *)(a1 + 132);
      v8 = *(unsigned __int8 **)(*(_QWORD *)(a1 + 104) + 32LL);
      v9 = v8[7063];
      v10 = v8[7065];
      v11 = v8[7064];
      v12 = v8[7062];
      if ( !v6 || (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
      {
        v6 = a1;
      }
      McTemplateK0pqqttttqq_EtwWriteTransfer(
        v12,
        v5,
        v7,
        v6,
        *(_DWORD *)(a1 + 408),
        *(_DWORD *)(a1 + 412),
        v12,
        v11,
        v10,
        v9,
        v7,
        v5);
      if ( (byte_140082241 & 1) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 56);
        if ( !v15 || (*(_DWORD *)(a1 + 112) & 0x40) != 0 )
        {
          v15 = a1;
        }
        LODWORD(v17) = *(_DWORD *)(a1 + 416);
        LODWORD(v16) = v17;
        McTemplateK0pdd_EtwWriteTransfer((unsigned int)v17, v13, v14, v15, v16, v17);
      }
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5998;
    DxgkLogInternalTriageEvent(
      v2,
      0x40000LL,
      v3,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
