/*
 * XREFs of ConvertThreadToFiberEx @ 0x1800FAD10
 * Callers:
 *     ConvertThreadToFiber @ 0x1800FAD00 (ConvertThreadToFiber.c)
 * Callees:
 *     BasepInitializeFiberContextEx @ 0x18018C978 (BasepInitializeFiberContextEx.c)
 */

LPVOID __stdcall ConvertThreadToFiberEx(LPVOID lpParameter, DWORD dwFlags)
{
  LPVOID result; // rax
  struct _TEB *v4; // rdi
  SIZE_T v5; // rbx
  unsigned __int64 Heap; // rax
  _QWORD *v7; // rbx
  unsigned __int64 StackBase; // rcx
  __int64 v9; // rcx
  PACTIVATION_CONTEXT_STACK ActivationContextStackPointer; // rax

  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    v4 = NtCurrentTeb();
    if ( (v4->SameTebFlags & 4) != 0 )
    {
      RtlSetLastWin32Error(0x500u);
      return 0LL;
    }
    else
    {
      v5 = 1376LL;
      if ( RtlGetEnabledExtendedFeatures(0x80000uLL) )
        v5 = (unsigned int)(MEMORY[0x7FFE0650] + 127) + 1376LL;
      Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v5);
      v7 = (_QWORD *)Heap;
      if ( Heap )
      {
        *(_QWORD *)Heap = lpParameter;
        StackBase = (unsigned __int64)v4->NtTib.StackBase;
        *(_QWORD *)(Heap + 16) = StackBase;
        v9 = BasepFiberCookie ^ Heap ^ StackBase;
        *(_QWORD *)(Heap + 24) = v4->NtTib.StackLimit;
        *(_QWORD *)(Heap + 32) = v4->DeallocationStack;
        *(_QWORD *)(Heap + 8) = v4->NtTib.ExceptionList;
        *(_QWORD *)(Heap + 1328) = v4->FlsData;
        *(_DWORD *)(Heap + 1336) = v4->GuaranteedStackBytes;
        *(_WORD *)(Heap + 1340) = v4->SameTebFlags & 0x200;
        ActivationContextStackPointer = v4->ActivationContextStackPointer;
        v7[168] = v9;
        v7[165] = ActivationContextStackPointer;
        v7[169] = 0LL;
        *((_DWORD *)v7 + 24) = 1048587;
        BasepInitializeFiberContextEx(v7);
        v7[164] = 0LL;
        result = v7;
        v4->SameTebFlags |= 4u;
        v4->NtTib.FiberData = v7;
      }
      else
      {
        RtlSetLastWin32Error(8u);
        return 0LL;
      }
    }
  }
  return result;
}
