/*
 * XREFs of ?GetLastPointerTarget@CManipulationContext@@UEBAJIPEAUTargetingInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@UIInteractionResource@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CManipulationContext::GetLastPointerTarget(
        CManipulationContext *this,
        int a2,
        CInteractionContextWrapper **a3)
{
  int v4; // ebx
  __int64 i; // r9
  __int64 v8; // rdx

  v4 = 0;
  *(_DWORD *)a3 = 0;
  Microsoft::WRL::ComPtr<IInteractionResource>::InternalRelease(a3 + 1);
  for ( i = 0LL; i < *((int *)this + 24); ++i )
  {
    if ( *(_DWORD *)(*((_QWORD *)this + 10) + 4 * i) == a2 )
    {
      if ( v4 != -1 )
      {
        v8 = *((_QWORD *)this + 11) + 16LL * v4;
        *(_DWORD *)a3 = *(_DWORD *)v8;
        Microsoft::WRL::ComPtr<IInteractionResource>::operator=(a3 + 1, (CInteractionContextWrapper **)(v8 + 8));
      }
      return 0LL;
    }
    ++v4;
  }
  return 0LL;
}
