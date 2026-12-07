/*
 * XREFs of SetManipulationInputTargetTransform
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?SetCompositionInput@InputTransform@@YAHPEAUtagWND@@PEAX@Z
 */

__int64 __fastcall SetManipulationInputTargetTransform(__int64 a1, struct tagWND *a2, void *a3, __int64 a4, int a5)
{
  InputTransform *v6; // rbx

  if ( a5 )
  {
    return 0LL;
  }
  v6 = *(InputTransform **)(a1 + 80);
  if ( a2 )
  {
    if ( !*((_QWORD *)v6 + 34) )
    {
      InputTransform::SetCompositionInput(*(InputTransform **)(a1 + 80), a2, a3);
    }
  }
  return InputTransform::OnInput(v6, (struct tagWND *)a3);
}
