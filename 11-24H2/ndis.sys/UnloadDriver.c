/*
 * XREFs of ?UnloadDriver@@YAJPEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?Close@DriverService@@QEAAXXZ
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall UnloadDriver(struct _UNICODE_STRING *a1)
{
  return ZwUnloadDriver(a1);
}
