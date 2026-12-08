/*
 * XREFs of RtlpValidateRemoteDebugInformation
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlpValidateRange
 *     RtlULongLongMult
 */

__int64 __fastcall RtlpValidateRemoteDebugInformation(
        PRTL_DEBUG_INFORMATION a1,
        __int16 a2,
        unsigned __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  unsigned int *Heap; // rax
  unsigned int *v10; // r15
  PVOID Heaps; // r8
  PRTL_PROCESS_MODULES Modules; // r14
  PRTL_PROCESS_MODULES v13; // r8
  __int64 NumberOfModules_low; // rcx
  PRTL_PROCESS_LOCKS Locks; // r8
  PRTL_PROCESS_LOCKS v17; // r8
  PRTL_PROCESS_BACKTRACES BackTraces; // r8
  PRTL_PROCESS_BACKTRACES v19; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS VerifierOptions; // r8
  PRTL_PROCESS_VERIFIER_OPTIONS v21; // r8
  unsigned __int64 SizeStruct; // r9
  unsigned int *v23; // r8
  __int64 v24; // rax
  unsigned int i; // r14d
  unsigned int *v26; // rcx
  __int64 v27; // r10
  unsigned int v28; // eax
  __int64 v29; // r10
  ULONGLONG v30; // rcx
  __int64 v31; // r10
  __int64 v32; // [rsp+30h] [rbp-20h]
  _RTL_BITMAP v33; // [rsp+38h] [rbp-18h] BYREF
  ULONGLONG pullResult; // [rsp+80h] [rbp+30h] BYREF

  v4 = 0;
  *(&v33.SizeOfBitMap + 1) = 0;
  if ( !a1->Heaps && !a1->Modules && !a1->Locks && !a1->VerifierOptions )
  {
    return v4;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741823;
  }
  Heap = (unsigned int *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           8u,
                           ((unsigned __int64)(a4 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
  v10 = Heap;
  if ( Heap )
  {
    Heaps = a1->Heaps;
    v33.SizeOfBitMap = a4;
    v33.Buffer = Heap;
    if ( Heaps )
    {
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)Heaps, 8LL, &v33) )
      {
        goto LABEL_10;
      }
      v23 = (unsigned int *)a1->Heaps;
      pullResult = 0LL;
      v24 = 96LL * *v23;
      if ( !is_mul_ok(*v23, 0x60uLL) )
      {
        goto LABEL_10;
      }
      pullResult = 96LL * *v23;
      if ( !RtlpValidateRange(a3, a4, (unsigned __int64)(v23 + 2), v24, &v33) )
      {
        goto LABEL_10;
      }
      for ( i = 0; ; ++i )
      {
        v26 = (unsigned int *)a1->Heaps;
        if ( i >= *v26 )
        {
          break;
        }
        v27 = 96LL * i;
        v32 = v27;
        v28 = *(unsigned int *)((char *)v26 + v27 + 44);
        if ( v28 )
        {
          if ( RtlULongLongMult(v28, 0x20uLL, &pullResult) < 0
            || !RtlpValidateRange(a3, a4, *(_QWORD *)((char *)a1->Heaps + v29 + 88), pullResult, &v33) )
          {
            goto LABEL_10;
          }
          v27 = v32;
        }
        v30 = *(unsigned int *)((char *)a1->Heaps + v27 + 40);
        if ( (_DWORD)v30
          && (RtlULongLongMult(v30, 0x48uLL, &pullResult) < 0
           || !RtlpValidateRange(a3, a4, *(_QWORD *)((char *)a1->Heaps + v31 + 80), pullResult, &v33)) )
        {
          goto LABEL_10;
        }
      }
    }
    Modules = a1->Modules;
    if ( !Modules )
    {
      goto LABEL_17;
    }
    if ( (a2 & 0x100) != 0 )
    {
      while ( RtlpValidateRange(a3, a4, (unsigned __int64)Modules, 2LL, &v33)
           && (!LOWORD(Modules->NumberOfModules)
            || RtlpValidateRange(a3, a4, (unsigned __int64)&Modules->NumberOfModules + 2, 318LL, &v33)) )
      {
        NumberOfModules_low = LOWORD(Modules->NumberOfModules);
        Modules = (PRTL_PROCESS_MODULES)((char *)Modules + NumberOfModules_low);
        if ( !(_WORD)NumberOfModules_low )
        {
          goto LABEL_17;
        }
      }
      goto LABEL_10;
    }
    if ( RtlpValidateRange(a3, a4, (unsigned __int64)a1->Modules, 8LL, &v33) )
    {
      v13 = a1->Modules;
      if ( is_mul_ok(v13->NumberOfModules, 0x128uLL) )
      {
        if ( RtlpValidateRange(a3, a4, (unsigned __int64)v13->Modules, 296LL * v13->NumberOfModules, &v33) )
        {
LABEL_17:
          Locks = a1->Locks;
          if ( !Locks
            || RtlpValidateRange(a3, a4, (unsigned __int64)Locks, 8LL, &v33)
            && (v17 = a1->Locks, is_mul_ok(v17->NumberOfLocks, 0x30uLL))
            && RtlpValidateRange(a3, a4, (unsigned __int64)v17->Locks, 48LL * v17->NumberOfLocks, &v33) )
          {
            BackTraces = a1->BackTraces;
            if ( !BackTraces
              || RtlpValidateRange(a3, a4, (unsigned __int64)BackTraces, 24LL, &v33)
              && (v19 = a1->BackTraces, is_mul_ok(v19->NumberOfBackTraces, 0x110uLL))
              && RtlpValidateRange(a3, a4, (unsigned __int64)v19->BackTraces, 272LL * v19->NumberOfBackTraces, &v33) )
            {
              VerifierOptions = a1->VerifierOptions;
              if ( !VerifierOptions )
              {
                goto LABEL_11;
              }
              if ( RtlpValidateRange(a3, a4, (unsigned __int64)VerifierOptions, 8LL, &v33) )
              {
                v21 = a1->VerifierOptions;
                SizeStruct = v21->SizeStruct;
                if ( SizeStruct >= 8 )
                {
                  if ( RtlpValidateRange(a3, a4, (unsigned __int64)v21->OptionData, SizeStruct - 8, &v33) )
                  {
                    goto LABEL_11;
                  }
                }
              }
            }
          }
        }
      }
    }
LABEL_10:
    v4 = -1073741823;
LABEL_11:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    return v4;
  }
  return 3221225626LL;
}
