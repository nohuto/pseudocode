/*
 * XREFs of ?Create@CFlipExSwapchainStatistics@@SAJPEBVCGlobalCompositionSurfaceInfo@@PEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CFlipExSwapchainStatistics::Create(
        const struct CGlobalCompositionSurfaceInfo *a1,
        struct CFlipExSwapchainStatistics **a2)
{
  struct CFlipExSwapchainStatistics *v4; // rax
  struct CFlipExSwapchainStatistics *v5; // rbx
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (struct CFlipExSwapchainStatistics *)DefaultHeap::AllocClear(0x38uLL);
  v5 = v4;
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v4 + 2) = 0;
  *((_DWORD *)v4 + 7) = 0;
  *(_QWORD *)v4 = &CFlipExSwapchainStatistics::`vftable';
  *((_QWORD *)v4 + 2) = a1;
  *((_DWORD *)v4 + 6) = 2;
  *((_OWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 6) = 0LL;
  (*(void (__fastcall **)(struct CFlipExSwapchainStatistics *))(*(_QWORD *)v4 + 8LL))(v4);
  result = 0LL;
  *a2 = v5;
  return result;
}
