/*
 * XREFs of KiInvokeBugCheckAddTriageDumpDataCallbacks
 * Callers:
 *     KeBugCheck2
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     Feature_TriageDumpDataExtension__private_IsEnabledDeviceUsageNoInline
 *     KeValidateBugCheckCallbackRecord
 *     KiDeduplicateTriageDumpDataArrays
 *     KiValidateComponentName
 *     KiValidateTriageDumpDataArray
 */

char KiInvokeBugCheckAddTriageDumpDataCallbacks()
{
  char result; // al
  PVOID *v1; // rbx
  int v2; // [rsp+A0h] [rbp+8h]
  PVOID *v3; // [rsp+A8h] [rbp+10h] BYREF
  PVOID *v4; // [rsp+B0h] [rbp+18h]
  PVOID *v5; // [rsp+B8h] [rbp+20h]

  result = 0;
  v2 = 0;
  v1 = (PVOID *)KeBugCheckReasonCallbackListHead;
  if ( KeBugCheckReasonCallbackListHead && qword_140F23858 )
  {
    v3 = &KeBugCheckReasonCallbackListHead;
    while ( 1 )
    {
      v4 = v1;
      if ( v1 == &KeBugCheckReasonCallbackListHead )
      {
        break;
      }
      v5 = v1;
      result = KeValidateBugCheckCallbackRecord((__int64)v1, 7, &v3);
      if ( result )
      {
        result = guard_dispatch_icall_no_overrides(7LL);
        *((_WORD *)v1 + 22) = 260;
      }
      else if ( !v3 )
      {
        return result;
      }
      v1 = (PVOID *)*v1;
    }
  }
  return result;
}
