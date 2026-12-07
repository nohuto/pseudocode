/*
 * XREFs of ?BoundaryFromValue@@YA?AW4Boundary@@MMM@Z
 * Callers:
 *     ?BoundaryFromValue@CInteractionTracker2@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?BoundaryFromValue@CInteractionTracker@@UEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?InitializeDefaultBoundaryInertiaModifier@CMotion@@IEAAXMMMM@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall BoundaryFromValue(float a1, float a2, float a3)
{
  __int64 result; // rax

  result = a2 >= a1;
  if ( a1 >= a3 )
  {
    return (unsigned int)(a2 >= a1) + 2;
  }
  return result;
}
