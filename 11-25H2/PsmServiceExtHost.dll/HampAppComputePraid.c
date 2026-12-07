/*
 * XREFs of ?HampAppComputePraid@@YAXPEAU_HAM_APPLICATION@@PEAG@Z
 * Callers:
 *     ?HampPkgGetInterruptiveUIState@@YAKPEAU_HAM_PACKAGE@@PEBG@Z
 * Callees:
 *     <none>
 */

void __fastcall HampAppComputePraid(struct _HAM_APPLICATION *a1, unsigned __int16 *a2)
{
  int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 130;
  PsmGetApplicationNameFromKey((__int64)a1 + 96, (__int64)a2, (__int64)&v2);
}
