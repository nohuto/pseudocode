/*
 * XREFs of ?RemoveAndReleaseAt@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAJ_K@Z
 * Callers:
 *     ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z
 *     memmove_0
 */

__int64 __fastcall CSimplePointerArray<IUnknown,CTContainer_PolicyRelease<IUnknown>,CSimpleArrayStandardCompareHelper<IUnknown *>>::RemoveAndReleaseAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  __int64 v4; // rdi
  unsigned int v5; // ebx

  v2 = a1[1];
  if ( a2 >= v2 )
  {
    return (unsigned int)-2147316575;
  }
  else
  {
    v4 = *(_QWORD *)(*a1 + 8 * a2);
    if ( a2 != v2 - 1 )
    {
      memmove_0((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
    }
    --a1[1];
    v5 = 0;
    CTContainer_PolicyRelease<IUnknown>::Destroy(v4);
  }
  return v5;
}
