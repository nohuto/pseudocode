/*
 * XREFs of ?Remove@?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@AEAA?AV?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@_NPEAI@Z
 * Callers:
 *     ??1?$CQueue@V?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@@@QEAA@XZ
 *     ?ProcessManipulationThreadCallbackInput@CManipulationManager@@KAHPEAUtagMANIPULATION_INPUT_INFO@@PEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCManipulationFrame@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 */

CEffectCompilationTask **__fastcall CQueue<Microsoft::WRL::ComPtr<CManipulationFrame>>::Remove(
        __int64 a1,
        CEffectCompilationTask **a2,
        char a3,
        _DWORD *a4)
{
  void ***v8; // rbx
  void **v9; // rax
  void **v11; // rax

  *a2 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  if ( a3 )
  {
    v8 = *(void ****)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) == a1 )
    {
      v9 = *v8;
      if ( (*v8)[1] == v8 )
      {
        *(_QWORD *)a1 = v9;
        v9[1] = (void *)a1;
        goto LABEL_5;
      }
    }
LABEL_15:
    __fastfail(3u);
  }
  v8 = *(void ****)(a1 + 8);
  if ( *v8 != (void **)a1 )
  {
    goto LABEL_15;
  }
  v11 = v8[1];
  if ( *v11 != v8 )
  {
    goto LABEL_15;
  }
  *(_QWORD *)(a1 + 8) = v11;
  *v11 = (void *)a1;
LABEL_5:
  if ( v8 != (void ***)a1 )
  {
    Microsoft::WRL::ComPtr<CManipulationFrame>::operator=(a2, (CEffectCompilationTask **)v8 + 2);
    if ( v8 )
    {
      Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)v8 + 2);
      operator delete(v8);
    }
    --*(_DWORD *)(a1 + 16);
  }
  if ( a4 )
  {
    *a4 = *(_DWORD *)(a1 + 16);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 24));
  return a2;
}
