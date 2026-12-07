/*
 * XREFs of ?reset@?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAAXPEAVCDrawListPrimitive@@@Z
 * Callers:
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::unique_ptr<CDrawListPrimitive>::reset(_QWORD ***a1, _QWORD **a2)
{
  _QWORD **v3; // rcx
  void (__fastcall *v4)(_QWORD **, __int64); // rax

  v3 = *a1;
  *a1 = a2;
  if ( v3 )
  {
    v4 = (void (__fastcall *)(_QWORD **, __int64))**v3;
    if ( (char *)v4 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete(v3);
    }
    else if ( (char *)v4 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)v3,
        1);
    }
    else if ( (char *)v4 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v3, 1);
    }
    else
    {
      v4(v3, 1LL);
    }
  }
}
