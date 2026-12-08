/*
 * XREFs of RaidCoalescingCallback
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     RaidAdapterGetSystemPowerHint
 *     RaidAdapterGetSystemPowerResumeLatency
 *     RaidAdapterSystemPowerHintsEnabled
 *     RaidIsAdapterControlSupported
 */

char __fastcall RaidCoalescingCallback(int a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v6; // rcx
  int SystemPowerHint; // eax
  int v8; // eax
  char SystemPowerResumeLatency; // al
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  char v18; // r9
  unsigned __int64 v19; // rcx

  result = RaidIsAdapterControlSupported(a3 + 376, 12);
  if ( result )
  {
    result = RaidAdapterSystemPowerHintsEnabled((_QWORD *)a3);
    if ( result )
    {
      SystemPowerHint = RaidAdapterGetSystemPowerHint(v6);
      result = RaidAdapterGetSystemPowerResumeLatency(SystemPowerHint);
      if ( a1 == 1 )
      {
        *(_BYTE *)(a3 + 108) |= 2u;
        v8 = RaidAdapterGetSystemPowerHint(a3);
        SystemPowerResumeLatency = RaidAdapterGetSystemPowerResumeLatency(v8);
        if ( StorEtwLoggingEnabled )
        {
          if ( (byte_140176522 & 0x10) != 0 )
          {
            McTemplateK0qqqqq_EtwWriteTransfer(
              v11,
              v10,
              v12,
              *(_DWORD *)(a3 + 56),
              v10,
              v12,
              v13,
              SystemPowerResumeLatency);
          }
        }
        result = SharedUserData.InterruptTime.LowPart;
        *(_QWORD *)(a3 + 5224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
      else if ( a1 == 2 )
      {
        *(_BYTE *)(a3 + 108) &= ~2u;
        v14 = RaidAdapterGetSystemPowerHint(a3);
        result = RaidAdapterGetSystemPowerResumeLatency(v14);
        if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
        {
          result = McTemplateK0qqqqq_EtwWriteTransfer(v16, v15, v17, *(_DWORD *)(a3 + 56), v15, v17, v18, result);
        }
        if ( *(_QWORD *)(a3 + 5224) )
        {
          v19 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a3 + 5224);
          result = 75 * v19;
          *(_QWORD *)(a3 + 5232) += v19 / 0x2710;
          *(_QWORD *)(a3 + 5224) = 0LL;
        }
      }
    }
  }
  return result;
}
