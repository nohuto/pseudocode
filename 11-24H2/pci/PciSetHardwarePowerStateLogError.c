/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x140027908
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x14000BFCC (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x14007796C (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     PciVerifierRetrieveFailureData @ 0x1400019FC (PciVerifierRetrieveFailureData.c)
 *     WPP_RECORDER_SF_Dq @ 0x140003990 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DD @ 0x140014FE0 (WPP_RECORDER_SF_DD_ea_140014FE0.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // [rsp+28h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 880LL),
      2u,
      6u,
      0x22u,
      (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
      *(_DWORD *)(a1 + 36) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 36) >> 5);
  result = PciVerifierRetrieveFailureData(2);
  v5 = result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      v6 = *(_QWORD *)(a1 + 144);
      LODWORD(v7) = *(_DWORD *)(v6 + 292);
      WPP_RECORDER_SF_Dq(
        *(_QWORD *)(v6 + 880),
        4u,
        6u,
        0x23u,
        (__int64)&WPP_c0a388b3150839a0bbd6a5de9b6eac69_Traceguids,
        v7,
        a1);
    }
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 128),
                       246LL,
                       2LL,
                       (unsigned int)v5[1],
                       v5 + 2,
                       *((_QWORD *)v5 + 2),
                       "%DevObj%Ulong",
                       *(_QWORD *)(a1 + 128),
                       a2 - 1);
  }
  return result;
}
