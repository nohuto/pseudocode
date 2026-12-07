/*
 * XREFs of ?PostSpbApc@@YAXPEAU_KAPC@@PEAUtagWND@@_K@Z
 * Callers:
 *     FreeSpb
 * Callees:
 *     <none>
 */

void __fastcall PostSpbApc(struct _KAPC *a1, struct tagWND *a2, __int64 a3)
{
  KeInitializeApc((__int64)a1, (__int64)KeGetCurrentThread(), 0LL);
  KeInsertQueueApc((__int64)a1, (__int64)a2, a3, 0LL);
}
