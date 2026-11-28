/*
 * XREFs of ?RemoveObjectAt@CEnumerableObjectCollection@@UEAAJI@Z @ 0x1801747A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z @ 0x18007E404 (-Destroy@-$CTContainer_PolicyRelease@UIUnknown@@@@SAXPEAUIUnknown@@@Z.c)
 *     memmove_0 @ 0x1803B62E4 (memmove_0.c)
 */

__int64 __fastcall CEnumerableObjectCollection::RemoveObjectAt(CEnumerableObjectCollection *this, unsigned int a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned int v6; // ebx

  v2 = a2;
  v4 = *((_QWORD *)this + 6);
  if ( v2 >= v4 )
  {
    return (unsigned int)-2147316575;
  }
  else
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v2);
    if ( v2 != v4 - 1 )
      memmove_0(
        (void *)(*((_QWORD *)this + 5) + 8 * v2),
        (const void *)(*((_QWORD *)this + 5) + 8 * v2 + 8),
        8 * (v4 - v2) - 8);
    --*((_QWORD *)this + 6);
    v6 = 0;
    CTContainer_PolicyRelease<IUnknown>::Destroy(v5);
  }
  return v6;
}
