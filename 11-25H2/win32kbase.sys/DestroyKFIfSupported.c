/*
 * XREFs of ?DestroyKFIfSupported@@YAXPEAUtagKBDFILE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     DestroyKF
 */

void __fastcall DestroyKFIfSupported(struct tagKBDFILE *a1, __int64 a2, __int64 a3)
{
  DestroyKF((ULONG_PTR)a1, a2, a3);
}
