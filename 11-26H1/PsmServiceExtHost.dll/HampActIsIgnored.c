/*
 * XREFs of ?HampActIsIgnored@@YAKPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampHostTryEnterModsPlmPhase@@YA?AW4_HAM_PDC_BLOCK_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HampActIsIgnored(struct _HAM_ACTIVITY *a1)
{
  return (*((_BYTE *)a1 + 552) & 0x48) != 0;
}
