/*
 * XREFs of EditionNotifyDwmForSystemVisualDestruction
 * Callers:
 *     <none>
 * Callees:
 *     DwmAsyncDestroyDCompositionHwndTarget
 */

__int64 __fastcall EditionNotifyDwmForSystemVisualDestruction(__int64 *a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rbx
  void *v7; // rax

  v6 = 0LL;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    if ( a1 )
    {
      v6 = *a1;
    }
    v7 = (void *)ReferenceDwmApiPort(v5, v4);
    DwmAsyncDestroyDCompositionHwndTarget(v7, v6, a2);
  }
  return 0LL;
}
