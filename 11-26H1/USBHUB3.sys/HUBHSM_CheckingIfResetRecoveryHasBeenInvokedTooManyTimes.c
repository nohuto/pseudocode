/*
 * XREFs of HUBHSM_CheckingIfResetRecoveryHasBeenInvokedTooManyTimes
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_VerifierDbgBreak
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall HUBHSM_CheckingIfResetRecoveryHasBeenInvokedTooManyTimes(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rcx
  unsigned __int16 v4; // ax
  int v5; // eax

  v1 = *(_QWORD *)(a1 + 960);
  v2 = 2041;
  if ( (__int64)(*(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(v1 + 64)) <= 600000000 )
  {
    v3 = 1LL;
    v4 = *(_WORD *)(v1 + 54) + 1;
    *(_WORD *)(v1 + 54) = v4;
    if ( v4 >= 0xAu )
    {
      v5 = *(_DWORD *)(v1 + 2608);
      v2 = 2057;
      *(_DWORD *)(v1 + 2612) = 1073872899;
      if ( (v5 & 1) != 0 )
      {
        HUBMISC_VerifierDbgBreak("HubHwVerifierTooManyResets", v1 + 1280);
      }
      if ( (byte_14006FD12 & 0x40) != 0 )
      {
        McTemplateK0p_EtwWriteTransfer(
          v3,
          &USBHUB3_ETW_EVENT_HUB_TOO_MANY_RESETS,
          (const GUID *)(v1 + 2428),
          *(_QWORD *)(v1 + 248));
      }
    }
  }
  else
  {
    *(_WORD *)(v1 + 54) = 1;
    *(_QWORD *)(v1 + 64) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  return v2;
}
