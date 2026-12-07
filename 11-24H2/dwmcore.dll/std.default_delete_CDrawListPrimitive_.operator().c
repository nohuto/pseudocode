/*
 * XREFs of ??R?$default_delete@VCDrawListPrimitive@@@std@@QEBAXPEAVCDrawListPrimitive@@@Z
 * Callers:
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 * Callees:
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::default_delete<CDrawListPrimitive>::operator()(__int64 a1, CDrawListPrimitive0 *a2)
{
  void (__fastcall *v2)(CDrawListPrimitive0 *, __int64); // rax

  if ( a2 )
  {
    v2 = **(void (__fastcall ***)(CDrawListPrimitive0 *, __int64))a2;
    if ( (char *)v2 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      CDrawListPrimitive0::`scalar deleting destructor'(a2, 1);
    }
    else if ( (char *)v2 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(a2, 1);
    }
    else if ( (char *)v2 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(a2, 1);
    }
    else
    {
      v2(a2, 1LL);
    }
  }
}
