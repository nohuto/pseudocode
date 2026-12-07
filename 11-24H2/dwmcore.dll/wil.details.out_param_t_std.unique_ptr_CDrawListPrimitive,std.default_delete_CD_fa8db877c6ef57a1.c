/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Initialize@CCpuClipAntialiasSink@@AEAAJGPEBV?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@PEBVCShape@@AEBVCMILMatrix@@@Z
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 * Callees:
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDrawListPrimitive0 *__fastcall wil::details::out_param_t<std::unique_ptr<CDrawListPrimitive>>::~out_param_t<std::unique_ptr<CDrawListPrimitive>>(
        __int64 a1)
{
  CDrawListPrimitive0 *result; // rax
  CDrawListPrimitive0 **v2; // rdx
  CDrawListPrimitive0 *v3; // rcx
  __int64 (__fastcall *v4)(CDrawListPrimitive0 *, __int64); // rax

  result = (CDrawListPrimitive0 *)a1;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(CDrawListPrimitive0 ***)a1;
    result = *(CDrawListPrimitive0 **)(a1 + 8);
    v3 = **(CDrawListPrimitive0 ***)a1;
    *v2 = result;
    if ( v3 )
    {
      v4 = **(__int64 (__fastcall ***)(CDrawListPrimitive0 *, __int64))v3;
      if ( (char *)v4 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
      {
        return CDrawListPrimitive0::`scalar deleting destructor'(v3, 1);
      }
      else if ( (char *)v4 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
      {
        return PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(v3, 1);
      }
      else if ( (char *)v4 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
      {
        return (CDrawListPrimitive0 *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(
                                        v3,
                                        1);
      }
      else
      {
        return (CDrawListPrimitive0 *)v4(v3, 1LL);
      }
    }
  }
  return result;
}
