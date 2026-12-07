/*
 * XREFs of IntelPptFilter_DecreaseEndpointCount
 * Callers:
 *     IntelPptFilter_FilterCommandCompletion
 *     IntelPptFilter_FilterEndpointConfigureCommand
 * Callees:
 *     WPP_RECORDER_SF_DD
 */

int __fastcall IntelPptFilter_DecreaseEndpointCount(__int64 a1, int a2)
{
  _UNKNOWN **v4; // rax
  char v6[4]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  v4 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = *(_DWORD *)(a1 + 48) - a2;
    *(_DWORD *)v6 = *(_DWORD *)(a1 + 48);
    LODWORD(v4) = WPP_RECORDER_SF_DD(
                    *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                    4u,
                    0x10u,
                    0xCu,
                    (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
                    *(_DWORD *)v6,
                    *(_DWORD *)v7);
  }
  *(_DWORD *)(a1 + 48) -= a2;
  return (int)v4;
}
