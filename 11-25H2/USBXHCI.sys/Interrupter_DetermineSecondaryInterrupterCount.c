/*
 * XREFs of Interrupter_DetermineSecondaryInterrupterCount
 * Callers:
 *     Interrupter_FilterRemoveResourceRequirements
 * Callees:
 *     Interrupter_SetSecondaryInterrupterCount
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Interrupter_DetermineSecondaryInterrupterCount(__int64 a1, int a2)
{
  ULONG ActiveProcessorCount; // eax
  __int64 v5; // r10
  unsigned int v6; // ebx
  ULONG v7; // r11d
  int v8; // eax
  char v9[4]; // [rsp+28h] [rbp-20h]
  char v10[4]; // [rsp+30h] [rbp-18h]
  char v11[4]; // [rsp+38h] [rbp-10h]

  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0);
  v5 = *(_QWORD *)(a1 + 8);
  v6 = 0;
  v7 = ActiveProcessorCount;
  if ( (*(_QWORD *)(v5 + 736) & 0x1000LL) == 0 )
  {
    v8 = (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 1204LL) == 1) + 1;
    if ( a2 != v8 )
    {
      v6 = a2 - v8;
      if ( (unsigned int)(a2 - v8) > 0x10 )
      {
        v6 = 16;
      }
      if ( v7 <= v6 )
      {
        v6 = v7;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v11 = v6;
    *(_DWORD *)v10 = a2;
    *(_DWORD *)v9 = v7;
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v5 + 72),
      4u,
      9u,
      0x3Cu,
      (LPGUID)&WPP_cc7b94e78a9f3c9567f1ea1aec4d2fa2_Traceguids,
      *(_DWORD *)v9,
      *(_DWORD *)v10,
      *(_DWORD *)v11);
  }
  Interrupter_SetSecondaryInterrupterCount(a1, v6);
}
