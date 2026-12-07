/*
 * XREFs of ?AddDelayDeleteResource@CComposition@@QEAAXPEAVCResource@@@Z
 * Callers:
 *     ?Delete@CResource@@IEAAXXZ
 * Callees:
 *     ?EnqueueResourceToDestroy@CDeferredDestroys@@QEAAXPEAVCResource@@@Z
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall CComposition::AddDelayDeleteResource(CComposition *this, struct CResource *a2)
{
  struct CComposition *v2; // rsi
  _RTL_CRITICAL_SECTION *v4; // rdi
  CComposition *v5; // rcx

  v2 = g_pComposition;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)g_pComposition + 5760);
  EnterCriticalSection((LPCRITICAL_SECTION)g_pComposition + 144);
  CDeferredDestroys::EnqueueResourceToDestroy((struct CComposition *)((char *)v2 + 5800), a2);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  if ( !CComposition::IsCompositionThread(v5) )
  {
    CComposition::ScheduleCompositionPass(v2, 0, 0x200u);
  }
}
