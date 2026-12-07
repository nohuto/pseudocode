/*
 * XREFs of PfpScenCtxInitialize
 * Callers:
 *     PfInitializeSuperfetch
 * Callees:
 *     KeInitializeEvent
 *     memset_0
 */

void __fastcall PfpScenCtxInitialize(__int64 a1)
{
  memset_0((void *)a1, 0, 0x78uLL);
  *(_DWORD *)(a1 + 8) &= 0xFFFFFFFC;
  KeInitializeEvent((PRKEVENT)(a1 + 16), NotificationEvent, 0);
}
