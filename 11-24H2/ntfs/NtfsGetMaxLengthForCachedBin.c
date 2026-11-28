/*
 * XREFs of NtfsGetMaxLengthForCachedBin @ 0x14017CFC4
 * Callers:
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1402392EC (NtfsSendCachedRunsStatEvent.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     McTemplateU0qiddq_EtwWriteTransfer @ 0x140045130 (McTemplateU0qiddq_EtwWriteTransfer.c)
 *     McTemplateU0qiq_EtwWriteTransfer @ 0x1400451E8 (McTemplateU0qiq_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsGetMaxLengthForCachedBin(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  unsigned int v4; // ebx
  __int64 v5; // r11
  int v7; // r10d
  int v8; // r9d
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rbx

  v4 = (unsigned __int16)a4;
  v5 = a1;
  v7 = (unsigned __int16)a4;
  if ( (unsigned __int16)a4 >= a3 - 1 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
    {
      McTemplateU0qiq_EtwWriteTransfer(a1, a2, (unsigned __int16)a4, a4, a3);
    }
    if ( (unsigned __int16)v4 >= a3 )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"BinIndex < TotalBins");
    return 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v8 = (unsigned __int16)a4 >> 4;
    v9 = v4 & 0xF;
    if ( v4 >> 4 )
    {
      a1 = (unsigned int)(v8 - 1);
      v10 = (unsigned int)(((v9 + 17) << (v8 - 1)) - 1);
    }
    else
    {
      v10 = v4 & 0xF;
    }
    v11 = (unsigned int)(v10 + 1);
    if ( !v5 || (*(_DWORD *)(v5 + 16) & 0x100000) == 0 )
    {
      LOBYTE(a1) = Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x80u) != 0LL )
        McTemplateU0qiddq_EtwWriteTransfer(a1, v10, v7, (unsigned int)(v10 + 1), v8, v9, v10);
    }
    return v11;
  }
}
