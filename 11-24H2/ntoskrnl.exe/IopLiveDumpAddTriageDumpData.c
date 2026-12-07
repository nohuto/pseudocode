/*
 * XREFs of IopLiveDumpAddTriageDumpData
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeValidateBugCheckCallbackRecord
 *     KiValidateComponentName
 *     KiValidateTriageDumpDataArray
 *     MmAddRangeToCrashDump
 */

__int64 IopLiveDumpAddTriageDumpData()
{
  PVOID *v0; // rbx
  int v2; // [rsp+B0h] [rbp+40h]
  PVOID *v3; // [rsp+B8h] [rbp+48h] BYREF

  v0 = (PVOID *)KeBugCheckReasonCallbackListHead;
  v2 = 0;
  if ( KeBugCheckReasonCallbackListHead && qword_140F23858 )
  {
    v3 = &KeBugCheckReasonCallbackListHead;
    while ( v0 != &KeBugCheckReasonCallbackListHead )
    {
      if ( KeValidateBugCheckCallbackRecord((__int64)v0, 7, &v3) )
      {
        guard_dispatch_icall_no_overrides(7LL);
      }
      else if ( !v3 )
      {
        return 0LL;
      }
      v0 = (PVOID *)*v0;
    }
  }
  return 0LL;
}
