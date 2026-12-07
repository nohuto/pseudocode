/*
 * XREFs of ?ProcessSetInertiaCenterpointY@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETINERTIACENTERPOINTY@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionTracker::ProcessSetInertiaCenterpointY(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETINERTIACENTERPOINTY *a3)
{
  __int64 Resource; // rax
  CExpressionManager *v5; // rcx

  Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x21u);
  Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + 58, Resource);
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker *))(*(_QWORD *)this + 272LL))(this) )
  {
    v5 = *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL);
    *((_BYTE *)v5 + 418) = 1;
    CExpressionManager::Invalidate(v5);
  }
  return 0LL;
}
