/*
 * XREFs of ?Reset@?$DynArray@PEAVCResource@@$0A@@@QEAAXH@Z
 * Callers:
 *     ??1CKeyframeAnimation@@UEAA@XZ
 *     ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX@Z
 */

__int64 __fastcall DynArray<CResource *,0>::Reset(__int64 a1)
{
  void *v2; // rcx
  __int64 result; // rax

  *(_DWORD *)(a1 + 24) = 0;
  v2 = *(void **)a1;
  if ( v2 != *(void **)(a1 + 8) )
  {
    operator delete(v2);
    *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
    result = *(unsigned int *)(a1 + 16);
    *(_DWORD *)(a1 + 20) = result;
  }
  return result;
}
