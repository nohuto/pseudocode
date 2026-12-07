/*
 * XREFs of ??_E?$CCachableStorage@VCDrawListPrimitive4@@$0BA@@PrimitiveStorage@@UEAAPEAXI@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAA@XZ
 *     ??1CDrawListEntry@@MEAA@XZ
 *     ??1CReconstructableDrawListEntry@@UEAA@XZ
 *     ??_ECReconstructableDrawListEntry_UVx2@@UEAAPEAXI@Z
 *     ??_GCCpuClipAntialiasDrawListEntry@@UEAAPEAXI@Z
 *     ??_GCDrawListEntry@@MEAAPEAXI@Z
 *     ??R?$default_delete@VCDrawListPrimitive@@@std@@QEBAXPEAVCDrawListPrimitive@@@Z
 *     ?AppendCpuClipAntialiasEntry@CDrawListEntryBuilder@@AEAAJAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@_NPEA_N@Z
 *     ?Create@CCpuClipAntialiasDrawListEntry@@SAJAEBUCpuClipAntialiasEntryParams@@$$QEAV?$unique_ptr@VUVData@CCpuClipAntialiasSink@@U?$default_delete@VUVData@CCpuClipAntialiasSink@@@std@@@std@@PEAPEAV1@@Z
 *     ?Create@CReconstructableDrawListEntry@@SAJAEBUReconstructableDrawListEntryParams@@PEAPEAV1@@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?reset@?$unique_ptr@VCDrawListPrimitive@@U?$default_delete@VCDrawListPrimitive@@@std@@@std@@QEAAXPEAVCDrawListPrimitive@@@Z
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?FinalRelease@?$CMILRefCountBaseT@VIUnknownWeakRef@@VCMilObjectDeleter@@@@MEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

_QWORD *__fastcall PrimitiveStorage::CCachableStorage<CDrawListPrimitive4,16>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  _QWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v6; // rax
  CThreadContext *v7; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      CMILRefCountBaseT<IUnknownWeakRef,CMilObjectDeleter>::FinalRelease((__int64)lpMem, 408LL);
    }
    else
    {
      Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
      if ( !Value )
      {
        v6 = (CThreadContext *)MIDL_user_allocate(0x1C0uLL);
        if ( !v6 || (v7 = CThreadContext::CThreadContext(v6), (Value = v7) == 0LL) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
          ModuleFailFastForHRESULT(0x8007000E, retaddr);
        }
        TlsSetValue(CThreadContext::s_dwTlsIndex, v7);
      }
      if ( *((_DWORD *)Value + 61) < *((_DWORD *)Value + 60) )
      {
        *lpMem = Value[31];
        ++*((_DWORD *)Value + 61);
        Value[31] = lpMem;
      }
      else if ( lpMem )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
    }
  }
  return lpMem;
}
