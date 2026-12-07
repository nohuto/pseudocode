/*
 * XREFs of NtCreateTimer2
 * Callers:
 *     NtCreateIRTimer
 * Callees:
 *     ExpCheckIRTimerAccess
 *     ExpExTimerAttributesAreValid
 *     KeInitializeIRTimer
 *     KeInitializeTimer2
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtCreateTimer2(
        PHANDLE TimerHandle,
        PULONG TimerId,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        ULONG Attributes,
        ACCESS_MASK DesiredAccess)
{
  __int64 v7; // rdx
  int *v8; // r10
  __int64 v9; // r11
  char PreviousMode; // si
  __int64 v11; // rcx
  NTSTATUS inserted; // ecx
  _QWORD *v13; // rbx
  NTSTATUS result; // eax
  int v15; // [rsp+20h] [rbp-58h]
  int Destination; // [rsp+50h] [rbp-28h] BYREF
  PVOID Object; // [rsp+58h] [rbp-20h] BYREF
  __int64 v18; // [rsp+60h] [rbp-18h] BYREF

  v18 = 0LL;
  Object = 0LL;
  if ( !ExpExTimerAttributesAreValid(Attributes) )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( v9 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( v8 && (Attributes & 2) == 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Destination = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    v11 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)TimerHandle < 0x7FFFFFFF0000LL )
    {
      v11 = (__int64)TimerHandle;
    }
    *(_QWORD *)v11 = *(_QWORD *)v11;
    if ( v8 )
    {
      if ( (unsigned __int64)v8 < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)v8;
      }
      RtlCopyVolatileMemory(&Destination, (const volatile void *)v7, 4uLL);
    }
  }
  else if ( v8 )
  {
    Destination = *v8;
  }
  if ( (Attributes & 2) == 0
    || (LOBYTE(v7) = PreviousMode, result = ExpCheckIRTimerAccess(Destination, v7), result >= 0) )
  {
    inserted = ObCreateObjectEx(PreviousMode, ExpIRTimerObjectType, 0LL, PreviousMode, v15, 168, 0, 0, &Object, 0LL);
    if ( inserted >= 0 )
    {
      v13 = Object;
      if ( (Attributes & 2) != 0 )
      {
        KeInitializeIRTimer((unsigned __int64)Object, 0LL, 0LL, (unsigned __int16 *)&Destination, Attributes);
      }
      else
      {
        KeInitializeTimer2((unsigned __int64)Object, 0LL, 0LL, Attributes);
      }
      v13[17] = 0LL;
      *((_DWORD *)v13 + 40) = Attributes;
      inserted = ObInsertObjectEx(v13, 0LL, DesiredAccess, 0, 0, 0LL, (__int64)&v18);
      LODWORD(Object) = inserted;
      if ( inserted >= 0 )
      {
        *TimerHandle = (HANDLE)v18;
      }
    }
    return inserted;
  }
  return result;
}
