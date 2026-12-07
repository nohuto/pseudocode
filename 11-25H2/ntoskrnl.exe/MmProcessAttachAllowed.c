/*
 * XREFs of MmProcessAttachAllowed
 * Callers:
 *     PspSelectSessionAttachProcess
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MmProcessAttachAllowed(__int64 a1)
{
  return (HIBYTE(*(_DWORD *)(a1 + 1208)) & 0x30) != 32;
}
