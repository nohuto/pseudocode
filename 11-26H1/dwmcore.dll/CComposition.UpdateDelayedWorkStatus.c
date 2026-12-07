/*
 * XREFs of ?UpdateDelayedWorkStatus@CComposition@@QEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?HandleCompletedTasks@CEffectCompilationService@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 */

void __fastcall CComposition::UpdateDelayedWorkStatus(CEffectCompilationService **this)
{
  void *v2; // rdx
  __int64 i; // rbx
  __int64 v4; // r8
  wil::details *v5; // rcx

  CEffectCompilationService::HandleCompletedTasks(this[86]);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 224); i = (unsigned int)(i + 1) )
  {
    v4 = *((_QWORD *)this[109] + i);
    if ( v4 )
    {
      v5 = *(wil::details **)(v4 + 40);
      if ( v5 )
      {
        if ( *(_BYTE *)(v4 + 113) )
        {
          if ( !*(_DWORD *)(v4 + 136) )
          {
            *(_BYTE *)(v4 + 113) = 0;
            wil::details::SetEvent(v5, v2);
          }
        }
      }
    }
  }
}
