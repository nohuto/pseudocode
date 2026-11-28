/*
 * XREFs of NtfsGetCachedBinIndex @ 0x14017CDA0
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x140175510 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A750 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsInitializeCachedRuns @ 0x14017D61C (NtfsInitializeCachedRuns.c)
 *     NtfsReinitializeCachedRuns @ 0x140280DE0 (NtfsReinitializeCachedRuns.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0_EtwWriteTransfer @ 0x14002DDB8 (McTemplateU0_EtwWriteTransfer.c)
 *     McTemplateU0iqqddd_EtwWriteTransfer @ 0x140041C08 (McTemplateU0iqqddd_EtwWriteTransfer.c)
 *     McTemplateU0iqq_EtwWriteTransfer @ 0x140044DC8 (McTemplateU0iqq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsGetCachedBinIndex(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  int v4; // edi
  unsigned int v5; // ebp
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  __int64 v11; // rdx
  int v13; // r8d
  _DWORD *v14; // r9
  unsigned int v15; // ebx

  v4 = 0;
  v5 = a3;
  if ( a4 )
  {
    v8 = *(_QWORD *)(a2 + 1360);
    v9 = 0LL;
    v10 = a4;
    if ( v8 < a4 )
      v10 = v8;
    v11 = (unsigned int)(v10 - 1);
    if ( _BitScanReverse((unsigned int *)&v13, v11) )
    {
      if ( ++v13 > 4 )
      {
        v4 = v13 - 4;
        v9 = (unsigned int)(v13 - 5);
      }
    }
    v14 = (_DWORD *)(a1 + 16);
    v15 = 16 * v4 + (((unsigned int)v11 >> v9) & 0xF);
    if ( (!a1 || (*v14 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0iqqddd_EtwWriteTransfer(v9, v11, a4, v15, v11, v13, v4, v9);
      v14 = (_DWORD *)(a1 + 16);
    }
    if ( v15 >= v5 )
    {
      v15 = v5 - 1;
      if ( (!a1 || (*v14 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
      {
        McTemplateU0iqq_EtwWriteTransfer(v9, v11, a4, v15, v5);
      }
    }
    return (unsigned __int16)v15;
  }
  else
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0_EtwWriteTransfer(
        (unsigned __int8)Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits,
        (__int64)&bitmpsup_c20473);
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!\"Looking up BinIndex for a zero length free run!\"");
    return 0LL;
  }
}
