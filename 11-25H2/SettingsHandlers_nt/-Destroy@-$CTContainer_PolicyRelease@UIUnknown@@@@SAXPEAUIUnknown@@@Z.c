/*
 * XREFs of ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x180174B54
 * Callers:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180179B68 (-RemoveAndReleaseAll@-$CSimplePointerArray@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@.c)
 *     ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z @ 0x180179DF0 (-RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTContainer_PolicyRelease<IUnknown>::Destroy(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  return result;
}
