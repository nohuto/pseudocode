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
  PVOID *PropertySetEntry; // rax
  KIRQL v7; // r8
  PVOID *v8; // rbx
  PVOID *v9; // rcx
  PVOID **v10; // rax

  KeAcquireSpinLockRaiseToDpc(a1 + 2);
  PropertySetEntry = (PVOID *)PspFindPropertySetEntry(a1, a2);
  v8 = PropertySetEntry;
  if ( PropertySetEntry )
  {
    if ( a3 )
    {
      *a3 = PropertySetEntry[3];
    }
    v9 = (PVOID *)*PropertySetEntry;
    if ( *((PVOID **)*PropertySetEntry + 1) != PropertySetEntry || (v10 = (PVOID **)PropertySetEntry[1], *v10 != v8) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = v10;
  }
  KeReleaseSpinLock(a1 + 2, v7);
  if ( v8 )
  {
    ObfDereferenceObjectWithTag(v8[3], 'rPsP');
    ExFreePoolWithTag(v8, 'PspP');
  }
  return 0LL;
}
