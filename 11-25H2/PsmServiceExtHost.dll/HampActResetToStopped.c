/*
 * XREFs of ?HampActResetToStopped@@YAXPEAU_HAM_ACTIVITY@@@Z
 * Callers:
 *     ?HampActEndStateChange@@YAXPEAU_HAM_ACTIVITY@@K@Z
 *     ?HampActStop@@YAJPEAU_HAM_ACTIVITY@@@Z
 * Callees:
 *     ?HampActCancelExpirationTimer@@YAXPEAU_HAM_ACTIVITY@@@Z
 */

void __fastcall HampActResetToStopped(struct _HAM_ACTIVITY *a1)
{
  *((_DWORD *)a1 + 138) &= 0xFFFFC0FF;
  *((_DWORD *)a1 + 139) = 0;
  *((_WORD *)a1 + 280) = 0;
  HampActCancelExpirationTimer(a1);
  *((_DWORD *)a1 + 138) &= ~0x40u;
}
