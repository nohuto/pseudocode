/*
 * XREFs of PciSetHardwarePowerStateLogError
 * Callers:
 *     PciSetHardwarePowerStateDispatch
 *     PciSetHardwarePowerStatePassive
 * Callees:
 *     PciVerifierRetrieveFailureData
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_Dq
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  char v7[8]; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+40h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      6u,
      0x22u,
      (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  }
  result = PciVerifierRetrieveFailureData(2);
  v5 = (__int64)result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v6 = *(_QWORD *)(a1 + 144);
      *(_DWORD *)v7 = *(_DWORD *)(v6 + 292);
      WPP_RECORDER_SF_Dq(
        *(PVOID *)(v6 + 880),
        4u,
        6u,
        0x23u,
        (LPGUID)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        *(_QWORD *)v7,
        a1);
    }
    LODWORD(v8) = a2 - 1;
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 128),
                       246LL,
                       2LL,
                       *(unsigned int *)(v5 + 4),
                       v5 + 8,
                       *(_QWORD *)(v5 + 16),
                       (__int64)"%DevObj%Ulong",
                       *(_QWORD *)(a1 + 128),
                       v8);
  }
  return result;
}
