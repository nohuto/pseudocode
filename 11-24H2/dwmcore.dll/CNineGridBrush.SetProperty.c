/*
 * XREFs of ?SetProperty@CNineGridBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InvalidateAnimationSources@CResource@@IEAAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?TryGetInsetFieldPointer@CNineGridBrush@@AEAAPEAMK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CNineGridBrush::SetProperty(CNineGridBrush *a1, int a2, int a3)
{
  float *InsetFieldPointer; // rax
  CResource *v5; // rcx
  float *v6; // r9
  int v7; // r10d
  unsigned int v8; // ebx

  if ( a3 == 18 && (InsetFieldPointer = CNineGridBrush::TryGetInsetFieldPointer(a1, a2)) != 0LL )
  {
    if ( *InsetFieldPointer != *v6 )
    {
      *InsetFieldPointer = *v6;
      CResource::InvalidateAnimationSources(v5, v7);
      (*(void (__fastcall **)(CNineGridBrush *, __int64, CNineGridBrush *))(*(_QWORD *)a1 + 80LL))(a1, 6LL, a1);
    }
    return 0;
  }
  else
  {
    v8 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x109u, 0LL);
  }
  return v8;
}
