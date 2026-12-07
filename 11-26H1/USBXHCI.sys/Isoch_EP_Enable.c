/*
 * XREFs of Isoch_EP_Enable
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Isoch_EP_Enable(__int64 a1)
{
  __int64 v2; // rcx
  char v4[4]; // [rsp+28h] [rbp-20h]
  char v5[4]; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v2 = *(_QWORD *)(a1 + 56);
    *(_DWORD *)v5 = *(_DWORD *)(v2 + 160);
    *(_DWORD *)v4 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 48) + 143LL);
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v2 + 88),
      4u,
      0xEu,
      0xDu,
      (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
      *(_DWORD *)v4,
      *(_DWORD *)v5);
  }
  *(_BYTE *)(a1 + 342) = 1;
  return 0LL;
}
