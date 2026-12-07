/*
 * XREFs of NtClearEvent
 * Callers:
 *     <none>
 * Callees:
 *     ExpResetCrossVmEvent
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtClearEvent(HANDLE EventHandle)
{
  KPROCESSOR_MODE PreviousMode; // bp
  NTSTATUS v3; // eax
  PVOID v4; // rbx
  NTSTATUS v5; // edi
  NTSTATUS v7; // eax
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  Object = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v3 = ObReferenceObjectByHandle(EventHandle, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, &Object, 0LL);
  v4 = Object;
  v5 = v3;
  if ( v3 < 0 )
  {
    if ( v3 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      if ( ExCrossVmEventObjectType )
      {
        Object = 0LL;
        v7 = ObReferenceObjectByHandle(EventHandle, 2u, ExCrossVmEventObjectType, PreviousMode, &Object, 0LL);
        v4 = Object;
        v5 = v7;
        if ( v7 >= 0 )
        {
          v5 = ExpResetCrossVmEvent((__int64)Object, 0LL);
        }
      }
    }
  }
  else
  {
    KeResetEvent((PRKEVENT)Object);
  }
  if ( v4 )
  {
    ObfDereferenceObject(v4);
  }
  return v5;
}
