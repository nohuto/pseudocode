/*
 * XREFs of ?NotifyFrame@CPresentRate@@QEAAXXZ
 * Callers:
 *     ?ApplyIncrementalUpdate@CEndpointResourceStateManager@@QEAAJPEBVCFlipPresentUpdate@@@Z
 *     ?NotifyTokenCompleted@CompositionSurfaceObject@@QEAAJAEBVCFlipToken@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CPresentRate::NotifyFrame(CPresentRate *this)
{
  unsigned int *v2; // rdx
  ULONG64 v3; // r8
  __int64 i; // r10
  unsigned int *v5; // rcx
  unsigned int v6; // r9d

  v2 = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
  {
    v5 = (unsigned int *)((char *)this + 8 * i);
    v6 = *v5;
    if ( *v5 && (unsigned int)v3 >= v6 && (unsigned int)v3 - v6 <= 0x3E8 )
    {
      ++v5[1];
      return;
    }
    if ( !v2 || v6 < *v2 )
    {
      v2 = (unsigned int *)((char *)this + 8 * i);
    }
  }
  *v2 = v3;
  v2[1] = 1;
}
