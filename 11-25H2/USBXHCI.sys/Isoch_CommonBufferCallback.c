/*
 * XREFs of Isoch_CommonBufferCallback
 * Callers:
 *     <none>
 * Callees:
 *     Isoch_MapTransfers
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Isoch_CommonBufferCallback(__int64 a1)
{
  char v3[4]; // [rsp+28h] [rbp-10h]

  *(_DWORD *)(a1 + 344) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = *(_DWORD *)(a1 + 108);
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 88LL),
      4u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      *(_DWORD *)v3);
  }
  return Isoch_MapTransfers(a1);
}
