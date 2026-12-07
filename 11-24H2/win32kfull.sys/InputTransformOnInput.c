/*
 * XREFs of InputTransformOnInput
 * Callers:
 *     <none>
 * Callees:
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 */

__int64 __fastcall InputTransformOnInput(__int64 a1, struct tagWND *a2)
{
  InputTransform *v2; // rcx

  v2 = *(InputTransform **)(a1 + 80);
  if ( v2 )
  {
    return InputTransform::OnInput(v2, a2);
  }
  else
  {
    return 0LL;
  }
}
