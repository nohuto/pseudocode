/*
 * XREFs of MiInPageSkipPage
 * Callers:
 *     MiFinishHardFault
 *     MiInitializeReadInProgressPfn
 *     MiValidateInPage
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiInPageSkipPage(__int64 a1)
{
  return a1 == qword_140E374B0 || (HIWORD(*(_DWORD *)(a1 + 32)) & 7) == 7 && *(_QWORD *)(a1 + 8) == -3LL;
}
