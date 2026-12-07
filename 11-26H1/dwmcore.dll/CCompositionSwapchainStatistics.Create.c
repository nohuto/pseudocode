/*
 * XREFs of ?Create@CCompositionSwapchainStatistics@@SAJPEBVCCompositionSurfaceInfo@@PEAX_KPEAPEAV1@@Z
 * Callers:
 *     ?Initialize@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAJ_K@Z
 * Callees:
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CCompositionSwapchainStatistics@@IEAAJPEAX_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CCompositionSwapchainStatistics::Create(
        const struct CCompositionSurfaceInfo *a1,
        __int64 a2,
        __int64 a3,
        struct CCompositionSwapchainStatistics **a4)
{
  CCompositionSwapchainStatistics *v8; // rax
  CCompositionSwapchainStatistics *v9; // rbx
  signed __int32 v10; // eax
  unsigned __int32 v11; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  v8 = (CCompositionSwapchainStatistics *)DefaultHeap::AllocClear(0x68uLL);
  v9 = v8;
  if ( !v8 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *((_DWORD *)v8 + 2) = 0;
  *((_QWORD *)v8 + 2) = a1;
  *(_QWORD *)v8 = &CCompositionSwapchainStatistics::`vftable';
  *((_QWORD *)v8 + 3) = 0LL;
  *((_QWORD *)v8 + 4) = 0LL;
  *((_QWORD *)v8 + 5) = 0LL;
  *((_QWORD *)v8 + 8) = 0LL;
  *((_OWORD *)v8 + 5) = 0LL;
  *((_QWORD *)v8 + 12) = 0LL;
  (*(void (__fastcall **)(CCompositionSwapchainStatistics *))(*(_QWORD *)v8 + 8LL))(v8);
  v10 = CCompositionSwapchainStatistics::Initialize(v9, a2, a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *a4 = v9;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x1Au, 0LL);
    (*(void (__fastcall **)(CCompositionSwapchainStatistics *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v11;
}
