/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     GetModuleHandleW_0
 *     WINRT_IMPL_GetProcAddress
 */

void __fastcall CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPA_Base<ICondition,CTContainer_PolicyRelease<ICondition>>(
        HDPA *a1)
{
  unsigned __int8 (*ProcAddress)(void); // rax
  HMODULE ModuleHandleW_0; // rax

  if ( *a1 )
  {
    if ( (ProcAddress = (unsigned __int8 (*)(void))qword_1804CE1E8) == 0LL
      && ((ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll")) == 0LL
        ? (ProcAddress = (unsigned __int8 (*)(void))qword_1804CE1E8)
        : (unsigned __int8 (*)(void))(ProcAddress = (unsigned __int8 (*)(void))WINRT_IMPL_GetProcAddress(
                                                                                 ModuleHandleW_0,
                                                                                 "RtlDllShutdownInProgress"),
                                      qword_1804CE1E8 = (__int64)ProcAddress),
          !ProcAddress)
      || !ProcAddress() )
    {
      if ( *a1 )
      {
        g_pfn_DPA_DestroyCallback(*a1, DPA_ReleaseCB<IFilterCondition>, 0LL);
        *a1 = 0LL;
        DPA_Destroy(0LL);
        *a1 = 0LL;
      }
    }
  }
}
