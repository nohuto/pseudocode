/*
 * XREFs of PspRemoveProperty
 * Callers:
 *     PspEmptyPropertySet
 *     PspSetPropertyHelper
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PspFindPropertySetEntry
 */

__int64 __fastcall PspRemoveProperty(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r8
  PVOID *PropertySetEntry; // rax
  KIRQL v8; // r8
  PVOID *v9; // rbx
  PVOID *v10; // rcx
  PVOID **v11; // rax

  LOBYTE(v6) = KeAcquireSpinLockRaiseToDpc(a1 + 2);
  PropertySetEntry = (PVOID *)PspFindPropertySetEntry(a1, a2, v6);
  v9 = PropertySetEntry;
  if ( PropertySetEntry )
  {
    if ( a3 )
    {
      *a3 = PropertySetEntry[3];
    }
    v10 = (PVOID *)*PropertySetEntry;
    if ( *((PVOID **)*PropertySetEntry + 1) != PropertySetEntry || (v11 = (PVOID **)PropertySetEntry[1], *v11 != v9) )
    {
      __fastfail(3u);
    }
    *v11 = v10;
    v10[1] = v11;
  }
  KeReleaseSpinLock(a1 + 2, v8);
  if ( v9 )
  {
    ObfDereferenceObjectWithTag(v9[3], 'rPsP');
    ExFreePoolWithTag(v9, 'PspP');
  }
  return 0LL;
}
