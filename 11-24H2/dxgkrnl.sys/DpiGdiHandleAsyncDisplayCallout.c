/*
 * XREFs of DpiGdiHandleAsyncDisplayCallout
 * Callers:
 *     <none>
 * Callees:
 *     DpiGdiSyncDisplayCallout
 */

void __fastcall DpiGdiHandleAsyncDisplayCallout(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  DpiGdiSyncDisplayCallout(*(_QWORD *)Context, *((_BYTE *)Context + 8), (__int64)IoWorkItem);
  IoFreeWorkItem(IoWorkItem);
  ExFreePoolWithTag(Context, 0);
}
