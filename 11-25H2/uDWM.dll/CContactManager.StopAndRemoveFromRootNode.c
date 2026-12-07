/*
 * XREFs of ?StopAndRemoveFromRootNode@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?StopRemoveFromRootNodeAndReleaseNoNULL@CContactManager@@AEAAXPEAVCTouchVisual@@@Z
 * Callees:
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Stop@CPenBarrelKeyVisual@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CContactManager::StopAndRemoveFromRootNode(CContactManager *this, struct CTouchVisual *a2)
{
  void (__fastcall *v3)(CPenBarrelKeyVisual *); // rax
  CContactManager *v4; // rcx

  if ( a2 )
  {
    v3 = *(void (__fastcall **)(CPenBarrelKeyVisual *))(*(_QWORD *)a2 + 208LL);
    if ( v3 == CPenBarrelKeyVisual::Stop )
    {
      CPenBarrelKeyVisual::Stop(a2);
    }
    else
    {
      v3(a2);
    }
    CContactManager::RemoveFromTouchNode(v4, *((_QWORD *)a2 + 31), (struct CVisualProxy **)a2);
  }
}
