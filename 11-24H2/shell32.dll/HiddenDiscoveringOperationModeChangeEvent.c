/*
 * XREFs of HiddenDiscoveringOperationModeChangeEvent
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall HiddenDiscoveringOperationModeChangeEvent(__int64 a1)
{
  return *(_DWORD *)(a1 + 8) == 1;
}
