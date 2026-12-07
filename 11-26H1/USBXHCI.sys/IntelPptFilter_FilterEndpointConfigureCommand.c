/*
 * XREFs of IntelPptFilter_FilterEndpointConfigureCommand
 * Callers:
 *     IntelPptFilter_FilterCommand
 *     IntelPptFilter_FilterCommandCompletion
 * Callees:
 *     IntelPptFilter_CheckAndIncreaseEndpointCount
 *     IntelPptFilter_DecreaseEndpointCount
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall IntelPptFilter_FilterEndpointConfigureCommand(__int64 a1, __int64 a2, char a3)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  unsigned __int8 v6; // r10
  unsigned int i; // r9d
  unsigned int v8; // ecx
  int v9; // esi
  unsigned __int8 j; // dl
  int v11; // r15d
  int v12; // ebp

  v4 = 1;
  v5 = *(_DWORD **)(a2 + 72);
  v6 = 0;
  for ( i = *v5 & 0xFFFFFFFC; i; i &= i - 1 )
  {
    ++v6;
  }
  v8 = v5[1] & 0xFFFFFFFC;
  v9 = v6;
  for ( j = 0; v8; v8 &= v8 - 1 )
  {
    ++j;
  }
  v11 = j;
  v12 = j - v6;
  if ( v12 <= 0 )
  {
    if ( v12 < 0 && a3 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0x10u,
          0x10u,
          (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
          v6 - j);
      }
      IntelPptFilter_DecreaseEndpointCount(a1, v9 - v11);
    }
    return 4;
  }
  if ( a3 )
  {
    return 4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0x10u,
      0xEu,
      (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
      j - v6);
  }
  if ( IntelPptFilter_CheckAndIncreaseEndpointCount(a1, v12) )
  {
    return 4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      0x10u,
      0xFu,
      (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids);
  }
  *(_BYTE *)(a2 + 60) = 7;
  return v4;
}
