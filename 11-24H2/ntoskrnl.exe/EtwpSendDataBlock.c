/*
 * XREFs of EtwpSendDataBlock
 * Callers:
 *     EtwpBufferingModeFlush
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpEnableGuid
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueueNotification
 *     KeQueryTimeIncrement
 */

__int64 __fastcall EtwpSendDataBlock(__int64 a1, _DWORD *a2)
{
  __int16 v2; // ax
  unsigned int v3; // r14d
  unsigned int i; // eax
  int v6; // r9d

  v2 = *(_WORD *)(a1 + 98);
  v3 = 0;
  if ( (v2 & 1) != 0 )
  {
    if ( *(_QWORD *)(a1 + 88) )
    {
      if ( *a2 == 3 )
      {
        if ( (*(_BYTE *)(a1 + 98) & 8) != 0 )
        {
          guard_dispatch_icall_no_overrides(*(_QWORD *)(a1 + 32) + 40LL);
        }
        else
        {
          for ( i = 0; i < a2[29]; ++i )
          {
            v6 = a2[4 * i + 33];
            if ( v6 >= 0 || v6 == 0x80000000 )
            {
              break;
            }
          }
          guard_dispatch_icall_no_overrides(a2 + 14);
        }
      }
      else
      {
        v3 = -1073741811;
      }
      KeQueryTimeIncrement();
    }
  }
  else if ( (v2 & 2) != 0 )
  {
    return (unsigned int)EtwpQueueNotification(*(_QWORD *)(a1 + 80), (__int64)a2, a1);
  }
  return v3;
}
