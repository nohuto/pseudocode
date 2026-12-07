/*
 * XREFs of RtlInitializeExtendedContext2
 * Callers:
 *     RtlDispatchException
 *     RtlInitializeExtendedContext
 *     RtlpWalkFrameChain
 *     RtlRaiseException
 *     RtlUnwind
 *     RtlUnwindEx
 * Callees:
 *     memset$thunk$772440563353939046
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 */

NTSTATUS RtlInitializeExtendedContext2(
        PCONTEXT Context,
        ULONG ContextFlags,
        PCONTEXT_EX *ContextEx,
        ULONG64 EnabledExtendedFeatures)
{
  size_t v7; // r14
  _CONTEXT_EX *v9; // rbx
  NTSTATUS result; // eax
  _DWORD *v11; // rcx
  ULONG Length; // ecx
  char v13; // r15
  _CONTEXT_EX *v14; // r8
  int v15; // ecx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rax
  int v18[14]; // [rsp+20h] [rbp-38h] BYREF
  ULONG64 v19; // [rsp+78h] [rbp+20h] BYREF

  LODWORD(v7) = 0;
  v18[0] = 0;
  v9 = 0LL;
  result = RtlpValidateContextFlags2(ContextFlags, v18, &SharedUserData.XState.EnabledFeatures);
  if ( result < 0 )
  {
    return result;
  }
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v11 = (_DWORD *)(((unsigned __int64)&Context->P1Home + 3) & 0xFFFFFFFFFFFFFFFCuLL);
    v9 = (_CONTEXT_EX *)(v11 + 179);
  }
  else
  {
    if ( (ContextFlags & 0x100000) != 0 )
    {
      v11 = (_DWORD *)(((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL);
      v11[12] = ContextFlags;
      v9 = (_CONTEXT_EX *)(v11 + 308);
      goto LABEL_5;
    }
    if ( (ContextFlags & 0x200000) != 0 )
    {
      v11 = (_DWORD *)(((unsigned __int64)&Context->P1Home + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      v9 = (_CONTEXT_EX *)(v11 + 104);
    }
    else
    {
      if ( (ContextFlags & 0x400000) == 0 )
      {
        goto LABEL_6;
      }
      v11 = (_DWORD *)(((unsigned __int64)&Context->P2Home + 7) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = (_CONTEXT_EX *)(v11 + 228);
    }
  }
  *v11 = ContextFlags;
LABEL_5:
  v9->Legacy.Length = (_DWORD)v9 - (_DWORD)v11;
LABEL_6:
  Length = v9->Legacy.Length;
  v9->Legacy.Offset = -Length;
  v9->All.Offset = -Length;
  v9->All.Length = Length + 32;
  if ( (ContextFlags & 0x10020) != 65568 && (ContextFlags & 0x10000) != 0 )
  {
    v9->Legacy.Length = 204;
  }
  v13 = v18[0];
  v14 = v9 + 1;
  if ( (v18[0] & 2) != 0 )
  {
    v16 = ((unsigned __int64)&v9[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL;
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      v19 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL) & EnabledExtendedFeatures;
      RtlpRemoveArchDisallowedXStateFeatures(ContextFlags, &v19);
      EnabledExtendedFeatures = v19;
    }
    v7 = (unsigned int)RtlpGetEntireXStateAreaLength2(EnabledExtendedFeatures, 2147353560LL) - 512;
    memset_thunk_772440563353939046(
      (void *)(((unsigned __int64)&v9[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL),
      0,
      v7);
    if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
    {
      *(_QWORD *)((((unsigned __int64)&v9[2].KernelCet.Length + 3) & 0xFFFFFFFFFFFFFFC0uLL) + 8) = EnabledExtendedFeatures | 0x8000000000000000uLL;
    }
    v14 = (_CONTEXT_EX *)(v7 + v16);
    v15 = v16 - (_DWORD)v9;
    v9->All.Length = v7 + v16 - (_DWORD)v9 - v9->All.Offset;
  }
  else
  {
    v15 = 33;
  }
  v9->XState.Offset = v15;
  v9->XState.Length = v7;
  if ( (v13 & 4) != 0 )
  {
    v17 = ((unsigned __int64)&v14->All.Length + 3) & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v17 = 0LL;
    *(_QWORD *)(v17 + 16) = 0LL;
    LODWORD(v17) = v17 - (_DWORD)v9;
    v9->KernelCet.Offset = v17;
    LODWORD(v17) = v17 - v9->All.Offset;
    v9->KernelCet.Length = 24;
    v9->All.Length = v17 + 24;
  }
  *ContextEx = v9;
  return 0;
}
