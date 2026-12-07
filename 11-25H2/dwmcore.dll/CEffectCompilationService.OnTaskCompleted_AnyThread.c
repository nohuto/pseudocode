/*
 * XREFs of ?OnTaskCompleted_AnyThread@CEffectCompilationService@@AEAAXPEAVCEffectCompilationTask@@_N@Z
 * Callers:
 *     ?Cancel_RenderThread@CEffectCompilationTask@@AEAAXXZ
 *     ?Compile_WorkerThread@CEffectCompilationTask@@AEAAXXZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3935464761@@@details@wil@@QEAA_NXZ
 *     ?RemoveAt@?$DynArray@PEAVCScratchRenderTargetBitmap@@$0A@@@QEAAJI@Z
 */

void __fastcall CEffectCompilationService::OnTaskCompleted_AnyThread(
        CEffectCompilationService *this,
        struct CEffectCompilationTask *a2,
        char a3)
{
  unsigned int v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rcx
  char IsEnabled; // al
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( !*((_BYTE *)this + 240) )
  {
    v6 = *((_DWORD *)this + 22);
    v7 = 0LL;
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 8);
      do
      {
        if ( *(struct CEffectCompilationTask **)(v8 + 8 * v7) == a2 )
        {
          break;
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < v6 );
      if ( (unsigned int)v7 < v6 )
      {
        v9 = *((unsigned int *)this + 50);
        if ( (unsigned int)v7 < (unsigned int)v9 )
        {
          if ( !a3 )
          {
            goto LABEL_14;
          }
        }
        else
        {
          v10 = *(_QWORD *)(v8 + 8 * v7);
          *(_QWORD *)(v8 + 8 * v7) = *(_QWORD *)(v8 + 8 * v9);
          *(_QWORD *)(v8 + 8LL * (unsigned int)v9) = v10;
          ++*((_DWORD *)this + 50);
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_3935464761>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3935464761>::GetImpl'::`2'::impl);
          LODWORD(v7) = *((_DWORD *)this + 50) - 1;
          if ( !IsEnabled )
          {
            LODWORD(v7) = *((_DWORD *)this + 50);
          }
          if ( !a3 )
          {
            *((_BYTE *)this + 242) = 1;
LABEL_14:
            SetEvent(*((HANDLE *)this + 7));
            goto LABEL_15;
          }
        }
        DynArray<CScratchRenderTargetBitmap *,0>::RemoveAt((__int64 *)this + 8, v7);
        --*((_DWORD *)this + 50);
        goto LABEL_14;
      }
    }
  }
LABEL_15:
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v12);
}
