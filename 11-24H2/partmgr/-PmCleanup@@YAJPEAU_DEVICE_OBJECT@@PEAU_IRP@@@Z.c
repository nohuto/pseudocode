/*
 * XREFs of ?PmCleanup@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140021B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCleanup(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  *((_DWORD *)a2 + 12) = 0;
  IofCompleteRequest(a2, 0);
  return 0LL;
}
