/*
 * XREFs of ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180013900
 * Callers:
 *     ?Release@CEnumerableObjectCollection@@W7EAAKXZ @ 0x180174760 (-Release@CEnumerableObjectCollection@@W7EAAKXZ.c)
 *     ?Release@CEnumerableObjectCollection@@WBA@EAAKXZ @ 0x180174770 (-Release@CEnumerableObjectCollection@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x180013950 (--_ECEnumerableObjectCollection@@MEAAPEAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEnumerableObjectCollection::Release(CEnumerableObjectCollection *this)
{
  unsigned __int32 v1; // ebx
  void *(__fastcall *v3)(CEnumerableObjectCollection *__hidden, unsigned int); // rax

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    v3 = *(void *(__fastcall **)(CEnumerableObjectCollection *__hidden, unsigned int))(*(_QWORD *)this + 72LL);
    if ( v3 == CEnumerableObjectCollection::`vector deleting destructor' )
      CEnumerableObjectCollection::`vector deleting destructor'(this, 1u);
    else
      v3(this, 1u);
  }
  return v1;
}
