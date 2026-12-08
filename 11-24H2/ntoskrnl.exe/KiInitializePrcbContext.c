/*
 * XREFs of KiInitializePrcbContext
 * Callers:
 *     KeStartAllProcessors
 *     KiCompleteBootProcessorContextInitialization
 *     KiStartDynamicProcessor
 * Callees:
 *     memset_0
 *     MmAllocateIndependentPages
 */

__int64 __fastcall KiInitializePrcbContext(struct _KPRCB *a1, int a2)
{
  char v2; // di
  void *v3; // rsi
  unsigned __int64 v5; // rcx
  size_t v6; // rbp
  void *IndependentPages; // rax
  __int64 v9; // r8
  int v10; // r10d
  _XSAVE_AREA *v11; // rcx
  int v12; // r10d
  unsigned __int64 v13; // r8
  int v14; // eax

  v2 = 0;
  v3 = 0LL;
  if ( (KeFeatureBits & 0x800000) != 0 )
  {
    v2 = 1;
    v5 = (unsigned int)(KiXSaveAreaLengthFull + 63 + KeXStateLength + 830);
    if ( (_BYTE)KiKernelCetEnabled )
    {
      v5 = (unsigned int)(v5 + 32);
    }
    if ( (_DWORD)v5 )
    {
      v6 = (unsigned int)v5;
      IndependentPages = (void *)MmAllocateIndependentPages(v5, a2);
      v3 = IndependentPages;
      if ( !IndependentPages )
      {
        return 3221225626LL;
      }
      memset_0(IndependentPages, 0, v6);
    }
    v9 = (unsigned int)KiXSaveAreaLengthFull;
    v10 = KeXStateLength;
    v11 = (_XSAVE_AREA *)(((unsigned __int64)v3 + 63) & 0xFFFFFFFFFFFFFFC0uLL);
    a1->ExtendedState = v11;
    v12 = v10 - 512;
    v13 = ((unsigned __int64)&v11->LegacyState.Reserved2 + v9 + 1) & 0xFFFFFFFFFFFFFFF0uLL;
    *(_DWORD *)(v13 + 1240) = -1232;
    *(_DWORD *)(v13 + 1244) = 1232;
    *(_DWORD *)(v13 + 1252) = v12;
    *(_DWORD *)(v13 + 1232) = -1232;
    *(_DWORD *)(v13 + 1248) = ((v13 + 1327) & 0xFFFFFFC0) - (v13 + 1232);
    *(_DWORD *)(v13 + 1236) = ((v13 + 1327) & 0xFFFFFFC0) - v13 + v12;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      *(_DWORD *)(v13 + 1260) = 24;
      v14 = ((((v13 + 1327) & 0xFFFFFFC0) + v12 + 7) & 0xFFFFFFF8) - (v13 + 1232);
      *(_DWORD *)(v13 + 1256) = v14;
      *(_DWORD *)(v13 + 1236) = v14 + 1256;
    }
    a1->Context = (_CONTEXT *)v13;
  }
  a1->ContextFlagsInit = 1048587;
  if ( v2 && !a1->Number )
  {
    a1->ContextFlagsInit = 1048651;
    if ( (_BYTE)KiKernelCetEnabled )
    {
      a1->ContextFlagsInit = 1048779;
    }
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      a1->CompactionMaskInit = (KeEnabledSupervisorXStateFeatures | SharedUserData.XState.EnabledFeatures) & 0xFFFFFFFFFFFFFFFCuLL;
    }
  }
  return 0LL;
}
