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
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // edi
  unsigned __int64 ExtensionHostForCrossVmObject; // rsi
  PVOID v8; // rbx
  _EX_RUNDOWN_REF *v9; // [rsp+30h] [rbp-28h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v11 = 0LL;
  if ( !ExCrossVmMutantObjectType )
  {
    return STATUS_OBJECT_TYPE_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( Timeout && PreviousMode )
  {
    v4 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Timeout < 0x7FFFFFFF0000LL )
    {
      v4 = (__int64)Timeout;
    }
    v11 = *(_QWORD *)v4;
  }
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(CrossVmMutant, 0x100000u, ExCrossVmMutantObjectType, PreviousMode, &Object, 0LL);
  if ( v6 >= 0 )
  {
    v9 = 0LL;
    ExtensionHostForCrossVmObject = ExpGetExtensionHostForCrossVmObject(v5, (__int64 *)&v9);
    if ( ExtensionHostForCrossVmObject )
    {
      v8 = Object;
      v6 = guard_dispatch_icall_no_overrides(Object);
    }
    else
    {
      v6 = -1073741822;
      v8 = Object;
    }
    if ( ExtensionHostForCrossVmObject )
    {
      ExReleaseExtensionTable(v9);
    }
    ObfDereferenceObject(v8);
  }
  return v6;
}
