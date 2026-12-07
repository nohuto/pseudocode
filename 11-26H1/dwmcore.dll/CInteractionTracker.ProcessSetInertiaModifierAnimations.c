/*
 * XREFs of ?ProcessSetInertiaModifierAnimations@CInteractionTracker@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INTERACTIONTRACKER_SETINERTIAMODIFIERANIMATIONS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??4?$ComPtr@VCBaseExpression@@@WRL@Microsoft@@QEAAAEAV012@PEAVCBaseExpression@@@Z
 *     ??_U@YAPEAX_K@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?Invalidate@CExpressionManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 */

__int64 __fastcall CInteractionTracker::ProcessSetInertiaModifierAnimations(
        CInteractionTracker *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INTERACTIONTRACKER_SETINERTIAMODIFIERANIMATIONS *a3,
        const void *a4,
        unsigned int a5)
{
  __int64 Resource; // rax
  unsigned __int64 v9; // rsi
  SIZE_T v10; // rax
  CExpressionManager *v11; // rcx

  Resource = CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 3), 0x21u);
  Microsoft::WRL::ComPtr<CBaseExpression>::operator=((__int64 *)this + *((unsigned int *)a3 + 2) + 59, Resource);
  operator delete(*((void **)this + *((unsigned int *)a3 + 2) + 63));
  v9 = (unsigned __int64)a5 >> 2;
  *((_QWORD *)this + *((unsigned int *)a3 + 2) + 63) = 0LL;
  *((_DWORD *)this + *((unsigned int *)a3 + 2) + 134) = v9;
  if ( v9 )
  {
    v10 = 4 * v9;
    if ( !is_mul_ok(v9, 4uLL) )
    {
      v10 = -1LL;
    }
    *((_QWORD *)this + *((unsigned int *)a3 + 2) + 63) = operator new[](v10);
    memcpy_0(*((void **)this + *((unsigned int *)a3 + 2) + 63), a4, 4 * v9);
  }
  if ( (*(unsigned __int8 (__fastcall **)(CInteractionTracker *))(*(_QWORD *)this + 272LL))(this) )
  {
    v11 = *(CExpressionManager **)(*((_QWORD *)this + 3) + 856LL);
    *((_BYTE *)v11 + 418) = 1;
    CExpressionManager::Invalidate(v11);
  }
  return 0LL;
}
