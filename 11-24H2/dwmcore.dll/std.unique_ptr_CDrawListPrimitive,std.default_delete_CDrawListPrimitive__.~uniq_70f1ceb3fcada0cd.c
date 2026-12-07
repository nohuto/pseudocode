/*
 * XREFs of ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CCpuClipAntialiasSink@@UEAA@XZ
 *     ?AppendCpuClipAntialiasEntry@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_NPEA_N@Z
 *     ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?RealizePrimitive@CReconstructableDrawListEntry@@QEAAJXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     ??_E?$CCachableStorage@VCDrawListPrimitive8@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::unique_ptr<CDrawListPrimitive>::~unique_ptr<CDrawListPrimitive>(_QWORD ***a1)
{
  _QWORD **v1; // rcx
  void (__fastcall *v2)(_QWORD **, __int64); // rax

  v1 = *a1;
  if ( v1 )
  {
    v2 = (void (__fastcall *)(_QWORD **, __int64))**v1;
    if ( (char *)v2 == (char *)CDrawListPrimitive0::`scalar deleting destructor' )
    {
      operator delete(v1);
    }
    else if ( (char *)v2 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive8,16>::`vector deleting destructor'(
        (struct CDrawListPrimitive8 *)v1,
        1);
    }
    else if ( (char *)v2 == (char *)PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor' )
    {
      PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(v1, 1);
    }
    else
    {
      v2(v1, 1LL);
    }
  }
}
