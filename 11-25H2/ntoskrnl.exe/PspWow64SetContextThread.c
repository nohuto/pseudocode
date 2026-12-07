/*
 * XREFs of PspWow64SetContextThread
 * Callers:
 *     NtSetInformationThread
 *     WbSetWowTrapFrame
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     EtwTiLogSetContextThread
 *     IoThreadToProcess
 *     KeLeaveCriticalRegion
 *     memset_0
 *     PsGetThreadTeb
 *     PsMultiResumeThread
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsSuspendThread
 *     PsWow64GetProcessMachine
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlGuardIsValidWow64StackPointer
 *     RtlInitializeExtendedContext2
 *     RtlpReadExtendedContext
 *     RtlpWow64CtxFromAmd64
 *     RtlpWow64CtxToAmd64
 *     RtlpWow64SanitizeContextFlags
 *     RtlWow64GetCpuAreaEnabledFeatures
 */

__int64 __fastcall PspWow64SetContextThread(PETHREAD Thread, __int64 Source, int a3, char a4)
{
  ULONG64 CpuAreaEnabledFeatures; // r13
  __int64 v8; // rax
  int ExtendedContextLength2; // ebx
  ULONG v10; // r14d
  int *v11; // r15
  struct _KPROCESS *v12; // rbx
  int v13; // r12d
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rcx
  void *v16; // rsp
  void *v17; // rsp
  ULONG v18; // ecx
  unsigned int v19; // r12d
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  void *v22; // rsp
  void *v23; // rsp
  ULONG64 v24; // rax
  char v25; // r12
  int v26; // r12d
  _CONTEXT *v27; // r13
  int v28; // r12d
  void *ThreadTeb; // rax
  int v31; // ecx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  void *v34; // rsp
  void *v35; // rsp
  __int64 v36; // rcx
  struct _KTHREAD *CurrentThread; // rax
  int v38; // [rsp+28h] [rbp-28h]
  int v39; // [rsp+28h] [rbp-28h]
  int v40; // [rsp+50h] [rbp+0h] BYREF
  __int64 v41; // [rsp+54h] [rbp+4h] BYREF
  char v42; // [rsp+5Ch] [rbp+Ch]
  char v43; // [rsp+5Dh] [rbp+Dh]
  __int64 v44; // [rsp+60h] [rbp+10h] BYREF
  PCONTEXT_EX ContextEx; // [rsp+68h] [rbp+18h] BYREF
  PETHREAD Threada; // [rsp+70h] [rbp+20h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+78h] [rbp+28h]
  PCONTEXT_EX v48; // [rsp+80h] [rbp+30h] BYREF
  __int64 v49; // [rsp+88h] [rbp+38h]

  v43 = a4;
  LOWORD(v40) = 0;
  if ( a3 != 716 )
  {
    ExtendedContextLength2 = -1073741820;
    goto LABEL_34;
  }
  Threada = KeGetCurrentThread();
  BugCheckParameter1 = (ULONG_PTR)Thread->Process;
  if ( (unsigned __int16)PsWow64GetProcessMachine(BugCheckParameter1) != 332 )
  {
LABEL_41:
    ExtendedContextLength2 = -1073741811;
    goto LABEL_34;
  }
  LODWORD(v41) = 0x10000;
  CpuAreaEnabledFeatures = RtlWow64GetCpuAreaEnabledFeatures((int *)&v41);
  if ( a4 )
  {
    v8 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Source < 0x7FFFFFFF0000LL )
    {
      v8 = Source;
    }
    LODWORD(v41) = *(_DWORD *)v8;
  }
  else
  {
    LODWORD(v41) = *(_DWORD *)Source;
  }
  ExtendedContextLength2 = RtlpWow64SanitizeContextFlags((int *)&v41, a4);
  if ( ExtendedContextLength2 >= 0 )
  {
    v10 = v41 & 0x37FFFFFF;
    v41 &= 0x37FFFFFFu;
    ContextEx = 0LL;
    if ( a4 )
    {
      ExtendedContextLength2 = RtlGetExtendedContextLength2(v10, (PULONG)&v41 + 1, CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_34;
      }
      v32 = HIDWORD(v41) + 15LL;
      if ( v32 <= HIDWORD(v41) )
      {
        v32 = 0xFFFFFFFFFFFFFF0LL;
      }
      v33 = v32 & 0xFFFFFFFFFFFFFFF0uLL;
      v34 = alloca(v33);
      v35 = alloca(v33);
      v11 = &v40;
      ExtendedContextLength2 = RtlInitializeExtendedContext2((PCONTEXT)&v40, v10, &ContextEx, CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_34;
      }
      ExtendedContextLength2 = RtlpReadExtendedContext(v36, 1, (__int64)ContextEx, v10, Source, 0LL);
      if ( ExtendedContextLength2 < 0 )
      {
        goto LABEL_34;
      }
    }
    else
    {
      v11 = (int *)Source;
    }
    v12 = IoThreadToProcess(Threada);
    if ( IoThreadToProcess(Thread) == v12
      && (v10 & 0x10001) == 65537
      && (*(_BYTE *)(BugCheckParameter1 + 136) & 0x20) != 0 )
    {
      ThreadTeb = (void *)PsGetThreadTeb((__int64)Thread);
      if ( !RtlGuardIsValidWow64StackPointer(v11[49], ThreadTeb) )
      {
        goto LABEL_41;
      }
    }
    v13 = CpuAreaEnabledFeatures != 0 ? 0x40 : 0;
    HIDWORD(v41) = 0;
    ExtendedContextLength2 = RtlGetExtendedContextLength2(v13 + 1048607, (PULONG)&v41 + 1, CpuAreaEnabledFeatures);
    if ( ExtendedContextLength2 >= 0 )
    {
      v14 = HIDWORD(v41) + 15LL;
      if ( v14 <= HIDWORD(v41) )
      {
        v14 = 0xFFFFFFFFFFFFFF0LL;
      }
      v15 = v14 & 0xFFFFFFFFFFFFFFF0uLL;
      v16 = alloca(v15);
      v17 = alloca(v15);
      ExtendedContextLength2 = RtlInitializeExtendedContext2(
                                 (PCONTEXT)&v40,
                                 v13 + 1048607,
                                 &ContextEx,
                                 CpuAreaEnabledFeatures);
      if ( ExtendedContextLength2 >= 0 )
      {
        if ( Thread != KeGetCurrentThread() )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          if ( (int)PsSuspendThread((__int64)Thread, 0LL) < 0 )
          {
            KeLeaveCriticalRegion();
          }
          else
          {
            LOBYTE(v40) = 1;
          }
        }
        ExtendedContextLength2 = PspGetContextThreadInternal((__int64)Thread, (__int64)&v40, 0, 1, 1);
        if ( ExtendedContextLength2 >= 0 )
        {
          v18 = 65599;
          if ( CpuAreaEnabledFeatures )
          {
            v18 = 65663;
          }
          LODWORD(Threada) = v18;
          HIDWORD(v41) = 0;
          ExtendedContextLength2 = RtlGetExtendedContextLength2(v18, (PULONG)&v41 + 1, CpuAreaEnabledFeatures);
          if ( ExtendedContextLength2 >= 0 )
          {
            BYTE1(v40) = 0;
            LODWORD(v44) = 0;
            v19 = HIDWORD(v41);
            v20 = HIDWORD(v41) + 15LL;
            if ( v20 <= HIDWORD(v41) )
            {
              v20 = 0xFFFFFFFFFFFFFF0LL;
            }
            v21 = v20 & 0xFFFFFFFFFFFFFFF0uLL;
            v22 = alloca(v21);
            v23 = alloca(v21);
            ContextEx = (PCONTEXT_EX)&v40;
            v24 = RtlWow64GetCpuAreaEnabledFeatures((int *)&Threada);
            RtlInitializeExtendedContext2((PCONTEXT)&v40, (ULONG)Threada, &v48, v24);
            ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                       (_KPROCESS *)BugCheckParameter1,
                                       (__int64)Thread,
                                       1,
                                       &v40,
                                       v19,
                                       v38,
                                       (int *)&v44,
                                       (bool *)&v40 + 1);
            if ( ExtendedContextLength2 >= 0 )
            {
              v25 = 0;
              v42 = 0;
              if ( BYTE1(v40) )
              {
                v27 = (_CONTEXT *)ContextEx;
                ExtendedContextLength2 = RtlCopyContext((PCONTEXT)ContextEx, v41, (PCONTEXT)v11);
                if ( ExtendedContextLength2 < 0 )
                {
                  goto LABEL_34;
                }
              }
              else
              {
                if ( (_WORD)v49 == 35 )
                {
                  ExtendedContextLength2 = RtlpWow64CtxToAmd64(v41, v11, (__int64)&v40);
                  if ( ExtendedContextLength2 < 0 )
                  {
                    goto LABEL_34;
                  }
                  v25 = 1;
                  goto LABEL_31;
                }
                v26 = v44;
                if ( (v44 & 1) != 0 )
                {
                  v27 = (_CONTEXT *)ContextEx;
                }
                else
                {
                  v31 = CpuAreaEnabledFeatures != 0 ? 65656 : 65592;
                  v27 = (_CONTEXT *)ContextEx;
                  ExtendedContextLength2 = RtlpWow64CtxFromAmd64(v31, &v40, (int *)&ContextEx->All);
                  if ( ExtendedContextLength2 < 0 )
                  {
                    goto LABEL_34;
                  }
                  memset_0((char *)&v27->Legacy[4].High + 4, 0, 0x60uLL);
                  LODWORD(v44) = v26 | 1;
                }
                v28 = v41;
                ExtendedContextLength2 = RtlCopyContext(v27, v41, (PCONTEXT)v11);
                if ( ExtendedContextLength2 < 0 )
                {
                  goto LABEL_34;
                }
                if ( (v28 & 0x10010) == 0x10010 )
                {
                  ExtendedContextLength2 = RtlpWow64CtxToAmd64(0x10010u, v11, (__int64)&v40);
                  if ( ExtendedContextLength2 < 0 )
                  {
                    goto LABEL_34;
                  }
                  v25 = 1;
                  LODWORD(v48) = 1048592;
                }
                else
                {
                  v25 = v42;
                }
              }
              ExtendedContextLength2 = PspWow64ReadOrWriteThreadCpuArea(
                                         (_KPROCESS *)BugCheckParameter1,
                                         (__int64)Thread,
                                         0,
                                         (int *)v27,
                                         HIDWORD(v41),
                                         v39,
                                         (int *)&v44,
                                         0LL);
              if ( ExtendedContextLength2 < 0 )
              {
                goto LABEL_34;
              }
LABEL_31:
              if ( !v25
                || (ExtendedContextLength2 = PspSetContextThreadInternal(Thread, (_CONTEXT *)&v40, 0, 1, 1),
                    ExtendedContextLength2 >= 0) )
              {
                if ( v43 )
                {
                  EtwTiLogSetContextThread(KeGetCurrentThread()->PreviousMode, (__int64)Thread, (__int64)v11, v41);
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_34:
  if ( (_BYTE)v40 )
  {
    PsMultiResumeThread((__int64)Thread, 0LL, 1u);
    KeLeaveCriticalRegion();
  }
  return (unsigned int)ExtendedContextLength2;
}
