/*
 * XREFs of SecureDmaEnabler_ReleaseResourcesAfterDma
 * Callers:
 *     Bulk_Stage_FreeScatterGatherList
 *     Control_Transfer_Complete
 *     Control_Transfer_CompleteCancelable
 *     Isoch_Stage_CompleteTD
 *     Isoch_Stage_FreeScatterGatherList
 * Callees:
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     WPP_RECORDER_SF_d
 */

void __fastcall SecureDmaEnabler_ReleaseResourcesAfterDma(__int64 a1, __int64 a2)
{
  char v4; // si
  NTSTATUS v5; // ebp
  char v6[4]; // [rsp+28h] [rbp-30h]

  if ( *(_DWORD *)a2 == 1 )
  {
    v4 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      Controller_LowerAndTrackIrql(*(_QWORD **)(a1 + 8));
      v4 = 1;
    }
    v5 = VslDeleteSecureSection(*(HANDLE *)(a2 + 16));
    if ( v4 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
    if ( v5 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v6 = v5;
      WPP_RECORDER_SF_d(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        3u,
        0x12u,
        0x12u,
        (LPGUID)&WPP_edf25631a73e3fb710a972de8f8afc4b_Traceguids,
        *(_DWORD *)v6);
    }
  }
  *(_OWORD *)a2 = 0LL;
  *(_OWORD *)(a2 + 16) = 0LL;
}
