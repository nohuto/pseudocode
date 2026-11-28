/*
 * XREFs of OlmQueryIsRscAllowedOnInterface @ 0x1400388B4
 * Callers:
 *     OlmProcessRscStateChange @ 0x140037FE0 (OlmProcessRscStateChange.c)
 *     OlmTryToEnableRscOnInterface @ 0x140038738 (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

char __fastcall OlmQueryIsRscAllowedOnInterface(__int64 a1, _DWORD *a2)
{
  int v2; // r8d

  v2 = *(_DWORD *)(a1 + 176);
  if ( (v2 & 1) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 32) + 196LL)
    || (v2 & 2) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 56) + 196LL) )
  {
    *a2 = 2;
    return 0;
  }
  if ( (v2 & 0x300) != 0 )
  {
    *a2 = 7;
    return 0;
  }
  if ( (v2 & 0x400) != 0 )
  {
    *a2 = 5;
    return 0;
  }
  return 1;
}
