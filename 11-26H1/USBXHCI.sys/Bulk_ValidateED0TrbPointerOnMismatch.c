/*
 * XREFs of Bulk_ValidateED0TrbPointerOnMismatch
 * Callers:
 *     Bulk_ProcessTransferEventWithED0
 * Callees:
 *     Bulk_IsTransferEventLikelyDuplicate_Internal
 *     Controller_ReportFatalError
 *     Endpoint_StoppedCompletionCode
 *     WPP_RECORDER_SF_DDDi
 */

void __fastcall Bulk_ValidateED0TrbPointerOnMismatch(_QWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  USHORT v5; // r9
  void *v6; // rcx
  int v7; // r8d
  int v8; // [rsp+20h] [rbp-38h]
  char v9; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0;
  if ( Bulk_IsTransferEventLikelyDuplicate_Internal(a1, *(_QWORD *)a2, &v9) )
  {
    if ( (*(_QWORD *)(a1[5] + 736LL) & 0x4000000000LL) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v5 = 44;
      v6 = *(void **)(a1[7] + 88LL);
LABEL_12:
      WPP_RECORDER_SF_DDDi(v6, 3u, v4, v5, v8);
      return;
    }
    if ( v9
      && (*(_QWORD *)(a1[5] + 736LL) & 0x2000000000000LL) != 0
      && *(_DWORD *)(a1[6] + 20LL) == 3
      && *(_DWORD *)(a1[7] + 136LL) == 6
      && Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a2 + 11)) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        return;
      }
      v5 = 45;
      v6 = *(void **)(v4 + 88);
      goto LABEL_12;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDi(*(PVOID *)(a1[7] + 88LL), 2u, *(unsigned __int8 *)(a1[6] + 143LL), 0x2Eu, v8);
    }
    v7 = 4128;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_DDDi(*(PVOID *)(a1[7] + 88LL), 2u, v4, 0x2Fu, v8);
    }
    v7 = 4127;
  }
  Controller_ReportFatalError(a1[5], 2u, v7, 0LL, a1[6], a1[7], (__int64)a1);
}
