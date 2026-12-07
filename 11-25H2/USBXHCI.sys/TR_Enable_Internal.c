/*
 * XREFs of TR_Enable_Internal
 * Callers:
 *     Endpoint_Enable
 *     Endpoint_UcxEvtEndpointStaticStreamsDisable
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 * Callees:
 *     _guard_dispatch_icall
 *     TR_InitializeTransferRing
 *     WPP_RECORDER_SF_DDqd
 */

__int64 __fastcall TR_Enable_Internal(_QWORD *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax
  char v5[4]; // [rsp+28h] [rbp-30h]
  char v6[4]; // [rsp+30h] [rbp-28h]
  char v7[4]; // [rsp+40h] [rbp-18h]

  TR_InitializeTransferRing((__int64)a1);
  v2 = (*(__int64 (__fastcall **)(_QWORD *))(a1[4] + 32LL))(a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v3 = a1[7];
    *(_DWORD *)v7 = v2;
    *(_DWORD *)v6 = *(_DWORD *)(v3 + 160);
    *(_DWORD *)v5 = *(unsigned __int8 *)(a1[6] + 143LL);
    WPP_RECORDER_SF_DDqd(
      *(PVOID *)(a1[5] + 72LL),
      4u,
      *(unsigned __int8 *)(a1[6] + 143LL),
      0x12u,
      (LPGUID)&WPP_44e7c8049c43387d0045df9f3aec0f0c_Traceguids,
      *(_DWORD *)v5,
      *(_DWORD *)v6,
      *(_QWORD *)(v3 + 24),
      *(_DWORD *)v7);
  }
  return v2;
}
