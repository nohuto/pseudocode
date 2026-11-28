/*
 * XREFs of OlmDisableRscOnInterface @ 0x14011F19C
 * Callers:
 *     OlmUpdateInterface @ 0x140037D24 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x140037FE0 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x14011EF30 (OlmNotifyRscIncompatibleCallout.c)
 *     OlmUpdateTcpGlobalParameters @ 0x14014D16C (OlmUpdateTcpGlobalParameters.c)
 * Callees:
 *     OlmScheduleWorkQueueRoutine @ 0x1400397E4 (OlmScheduleWorkQueueRoutine.c)
 */

__int64 __fastcall OlmDisableRscOnInterface(__int64 a1, int a2)
{
  int v3; // edx
  int v4; // r8d
  char v5; // dl
  int v6; // eax
  char v8; // dl

  if ( !a1 || !*(_BYTE *)(a1 + 172) && !*(_BYTE *)(a1 + 173) || a2 == 9 )
    return 0LL;
  v3 = *(_DWORD *)(a1 + 112);
  v4 = 23;
  if ( v3 != 9 )
    v4 = 0;
  if ( *(_DWORD *)(a1 + 116) == 9 )
  {
    if ( v3 == 9 )
      return 0LL;
    v4 = 2;
  }
  v5 = *(_BYTE *)(a1 + 180) & 0xF0;
  *(_BYTE *)(a1 + 180) = v5;
  if ( v4 )
  {
    if ( v4 == 2 )
    {
      *(_DWORD *)(a1 + 112) = a2;
      if ( (*(_DWORD *)(a1 + 176) & 0x40) == 0 )
        return 0LL;
      v8 = v5 | 1;
      goto LABEL_22;
    }
    *(_DWORD *)(a1 + 116) = a2;
    if ( (*(_DWORD *)(a1 + 176) & 0x80u) == 0 )
      return 0LL;
LABEL_21:
    v8 = v5 | 4;
LABEL_22:
    *(_BYTE *)(a1 + 180) = v8;
    goto LABEL_23;
  }
  *(_DWORD *)(a1 + 116) = a2;
  *(_DWORD *)(a1 + 112) = a2;
  v6 = *(_DWORD *)(a1 + 176);
  if ( (v6 & 0xC0) == 0 )
    return 0LL;
  if ( (v6 & 0x40) != 0 )
  {
    v5 |= 1u;
    *(_BYTE *)(a1 + 180) = v5;
  }
  if ( (v6 & 0x80u) != 0 )
    goto LABEL_21;
LABEL_23:
  *(_DWORD *)(a1 + 176) |= 0x20u;
  OlmScheduleWorkQueueRoutine(a1);
  return 259LL;
}
