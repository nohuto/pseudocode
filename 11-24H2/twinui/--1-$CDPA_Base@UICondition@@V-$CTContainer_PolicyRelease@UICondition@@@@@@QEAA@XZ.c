/*
 * XREFs of ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x18028980C
 * Callers:
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180289DF4 (--1CConditionEvaluator@@UEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x18000CE50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18004DD60 (DPA_DestroyCallback.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18011259B (WINRT_IMPL_GetProcAddress.c)
 *     GetModuleHandleW_0 @ 0x1801125BF (GetModuleHandleW_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
