/*
 * XREFs of NtAcquireCrossVmMutant
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExpGetExtensionHostForCrossVmObject
 *     ExReleaseExtensionTable
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 */

NTSTATUS NtAcquireCrossVmMutant(HANDLE CrossVmMutant, PLARGE_INTEGER Timeout)
{
  KPROCESSOR_MODE PreviousMode; // r14
  PLARGE_INTEGER v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rcx
  NTSTATUS v7; // edi
  unsigned __int64 ExtensionHostForCrossVmObject; // rsi
  __int64 v9; // r8
  PVOID v10; // rbx
  PLARGE_INTEGER v11; // rdx
  _EX_RUNDOWN_REF *v12; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = 0LL;
  if ( !ExCrossVmMutantObjectType )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v4 = Timeout;
  if ( Timeout && PreviousMode )
  {
    v5 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
    {
      v5 = (__int64)Timeout;
    }
    v14 = *(_QWORD *)v5;
    v4 = (PLARGE_INTEGER)&v14;
  }
  Object = 0LL;
  v7 = ObReferenceObjectByHandle(CrossVmMutant, 0x100000u, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    ExtensionHostForCrossVmObject = ExpGetExtensionHostForCrossVmObject(v6, (__int64 *)&v12);
    if ( ExtensionHostForCrossVmObject )
    {
      LOBYTE(v9) = PreviousMode;
      v11 = v4;
      v10 = Object;
      v7 = guard_dispatch_icall_no_overrides((__int64)Object, v11, v9);
    }
    else
    {
      v7 = STATUS_NOT_IMPLEMENTED;
      v10 = Object;
    }
    if ( ExtensionHostForCrossVmObject )
    {
      ExReleaseExtensionTable(v12);
    }
    ObfDereferenceObject(v10);
  }
  return v7;
}
