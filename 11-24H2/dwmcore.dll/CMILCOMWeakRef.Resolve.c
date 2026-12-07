/*
 * XREFs of ?Resolve@CMILCOMWeakRef@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$Resolve@VIOverlayMonitorTarget@@@IUnknownWeakRef@@QEAAJPEAPEAVIOverlayMonitorTarget@@@Z
 *     ?GetOverlaySwapChain@CComputeScribbleRenderer@@AEAAPEAVIOverlaySwapChain@@XZ
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalQueryInterface@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMWeakRef::Resolve(CMILCOMWeakRef *this, const struct _GUID *a2, void **a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  CMaskBrush *v7; // rcx
  __int64 (__fastcall *v8)(COverlaySwapChain *, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v10; // ebx
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp+8h] BYREF

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v7 = (CMaskBrush *)*((_QWORD *)this + 7);
  if ( v7 )
  {
    v8 = **(__int64 (__fastcall ***)(COverlaySwapChain *, const struct _GUID *, void **))v7;
    if ( v8 == CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface )
    {
      Interface = CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalQueryInterface(v7, a2, a3);
    }
    else if ( v8 == CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalQueryInterface )
    {
      Interface = CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalQueryInterface(v7, a2, a3);
    }
    else
    {
      Interface = v8(v7, a2, a3);
    }
    v10 = Interface;
    if ( v3 )
    {
      LeaveCriticalSection(v3);
    }
    return v10;
  }
  else
  {
    *a3 = 0LL;
    CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v12);
    return 2147500035LL;
  }
}
