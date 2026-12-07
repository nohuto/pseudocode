/*
 * XREFs of ?GetBoundedEndpoint@CInteractionTracker@@UEBAMW4ScrollAxis@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoundedEndpoint@CScrollAnimation@@QEBAMXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__m128 __fastcall CInteractionTracker::GetBoundedEndpoint(_QWORD *a1, int a2)
{
  __int128 v2; // xmm0
  __int128 v5; // xmm6
  int v6; // ebx
  CScrollAnimation *v7; // rcx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 272LL))(a1) )
  {
    if ( a2 )
    {
      v6 = a2 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
        {
          ModuleFailFastForHRESULT(0x80070057, retaddr);
        }
        v7 = (CScrollAnimation *)a1[52];
      }
      else
      {
        v7 = (CScrollAnimation *)a1[54];
      }
    }
    else
    {
      v7 = (CScrollAnimation *)a1[53];
    }
    *(float *)&v2 = CScrollAnimation::GetBoundedEndpoint(v7);
    return (__m128)v2;
  }
  return (__m128)v5;
}
