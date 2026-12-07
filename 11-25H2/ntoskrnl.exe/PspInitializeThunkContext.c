/*
 * XREFs of PspInitializeThunkContext
 * Callers:
 *     PspUserThreadStartup
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_dispatch_icall_no_overrides
 *     ExDereferenceCallBackBlock
 *     ExReferenceCallBackBlock
 *     KePopulateContinuationContext
 *     KiCheckForKernelApcDelivery
 *     KiDispatchException
 *     memset_0
 *     ProbeForWrite
 *     PspGetBaseTrapFrame
 *     PspGetContextThreadInternal
 *     PspSetContextThreadInternal
 *     RtlCopyContext
 *     RtlGetExtendedContextLength2
 *     RtlInitializeExtendedContext2
 */

void PspInitializeThunkContext()
{
  struct _KTHREAD *CurrentThread; // rsi
  int v1; // ecx
  unsigned __int64 v2; // r14
  ULONG P2Home; // r12d
  NTSTATUS ExtendedContextLength2; // ebx
  unsigned __int64 v5; // rax
  void *v6; // rsp
  _RTL_RUN_ONCE *v7; // rbx
  __int64 v8; // r12
  _EX_RUNDOWN_REF *v9; // rax
  __int64 v10; // r8
  _EX_RUNDOWN_REF *v11; // r15
  __int64 P1Home_low; // rdx
  _CONTEXT *v13; // r15
  void *v14; // rcx
  __int64 InstrumentationCallback; // rcx
  unsigned __int64 v16; // rcx
  bool v17; // zf
  __int64 BaseTrapFrame; // rbx
  __int64 v19; // rax
  _CONTEXT ContextLength; // [rsp+30h] [rbp+0h] BYREF

  memset_0((char *)&ContextLength.Dr0 + 4, 0, 0x7CuLL);
  ContextLength.P3Home = 0LL;
  LODWORD(ContextLength.P1Home) = 0;
  ContextLength.P5Home = 0LL;
  CurrentThread = KeGetCurrentThread();
  ContextLength.P6Home = (unsigned __int64)CurrentThread;
  v1 = CurrentThread->MiscFlags & 0x100000;
  v2 = v1 != 0 ? 0x800 : 0;
  ContextLength.P4Home = v2;
  P2Home = v1 != 0 ? 1048667 : 1048603;
  LODWORD(ContextLength.P2Home) = P2Home;
  ExtendedContextLength2 = RtlGetExtendedContextLength2(P2Home, (PULONG)&ContextLength, (unsigned int)v2);
  if ( ExtendedContextLength2 >= 0 )
  {
    v5 = LODWORD(ContextLength.P1Home) + 15LL;
    if ( v5 <= LODWORD(ContextLength.P1Home) )
    {
      v5 = 0xFFFFFFFFFFFFFF0LL;
    }
    v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
    memset_0(&ContextLength, 0, LODWORD(ContextLength.P1Home));
    ExtendedContextLength2 = RtlInitializeExtendedContext2(
                               &ContextLength,
                               P2Home,
                               (PCONTEXT_EX *)&ContextLength.P3Home,
                               v2);
    if ( ExtendedContextLength2 >= 0 )
    {
      memset_0(&ContextLength.R11, 0, sizeof(_CONTEXT));
      --CurrentThread->SpecialApcDisable;
      if ( (PspNotifyEnableMask & 0x10) != 0 )
      {
        v7 = &PspCreateThreadNotifyRoutine;
        v8 = 64LL;
        do
        {
          v9 = ExReferenceCallBackBlock((signed __int64 *)v7);
          v11 = v9;
          if ( v9 )
          {
            if ( (v9[2].Count & 1) != 0 )
            {
              LOBYTE(v10) = 1;
              guard_dispatch_icall_no_overrides(
                (__int64)CurrentThread->Process[1].Header.WaitListHead.Flink,
                *(_QWORD *)&CurrentThread[1].CurrentRunTime,
                v10);
            }
            ExDereferenceCallBackBlock((signed __int64 *)v7, v11);
          }
          ++v7;
          --v8;
        }
        while ( v8 );
        P2Home = ContextLength.P2Home;
      }
      ExtendedContextLength2 = PspGetContextThreadInternal((__int64)CurrentThread, (__int64)&ContextLength, 0, 1, 0);
      HIDWORD(ContextLength.P1Home) = ExtendedContextLength2;
      if ( ExtendedContextLength2 >= 0 )
      {
        P1Home_low = LODWORD(ContextLength.P1Home);
        v13 = (_CONTEXT *)((ContextLength.Rsp - LODWORD(ContextLength.P1Home)) & 0xFFFFFFFFFFFFFFF0uLL);
        ContextLength.FltSave.FloatRegisters[4].High = (__int64)&v13[-1].DebugControl;
        v14 = PspSystemDlls[0][4];
        ContextLength.Header[0].Low = 0x1F800010000BLL;
        ContextLength.FltSave.XmmRegisters[2].High = qword_140FC8478;
        ContextLength.FltSave.FloatRegisters[3].Low = (unsigned __int64)v13;
        ContextLength.FltSave.FloatRegisters[3].High = (__int64)v14;
        *(_DWORD *)((char *)&ContextLength.Header[0].High + 2) = 2818091;
        *(_DWORD *)((char *)&ContextLength.Header[0].High + 6) = 2818131;
        WORD1(ContextLength.Header[1].Low) = 43;
        LOWORD(ContextLength.Header[0].High) = 51;
        LOWORD(ContextLength.Xmm3.Low) = 639;
        LODWORD(ContextLength.Xmm4.High) = 8064;
        InstrumentationCallback = (__int64)CurrentThread->ApcState.Process->InstrumentationCallback;
        if ( InstrumentationCallback )
        {
          ContextLength.FltSave.FloatRegisters[7].High = qword_140FC8478;
          ContextLength.FltSave.XmmRegisters[2].High = InstrumentationCallback;
        }
        v16 = (ContextLength.Rsp - LODWORD(ContextLength.P1Home)) & 0xFFFFFFFFFFFFFFF0uLL;
        if ( (unsigned __int64)LODWORD(ContextLength.P1Home) - 1 > 0xFFE )
        {
          ProbeForWrite(v13, LODWORD(ContextLength.P1Home), 0x10u);
        }
        else
        {
          if ( (unsigned __int64)v13 >= 0x7FFFFFFF0000LL )
          {
            v16 = 0x7FFFFFFF0000LL;
          }
          *(_BYTE *)v16 = *(_BYTE *)v16;
          *(_BYTE *)(v16 + P1Home_low - 1) = *(_BYTE *)(v16 + P1Home_low - 1);
        }
        ExtendedContextLength2 = RtlInitializeExtendedContext2(
                                   v13,
                                   P2Home,
                                   (PCONTEXT_EX *)&ContextLength.P5Home,
                                   ContextLength.P4Home);
        HIDWORD(ContextLength.P1Home) = ExtendedContextLength2;
        if ( ExtendedContextLength2 >= 0 )
        {
          ExtendedContextLength2 = RtlCopyContext(v13, P2Home, &ContextLength);
          HIDWORD(ContextLength.P1Home) = ExtendedContextLength2;
          if ( ExtendedContextLength2 >= 0 )
          {
            KePopulateContinuationContext(ContextLength.Rip);
          }
        }
        if ( ExtendedContextLength2 >= 0 )
        {
          ExtendedContextLength2 = PspSetContextThreadInternal(CurrentThread, (_CONTEXT *)&ContextLength.R11, 0, 1, 2);
        }
      }
    }
  }
  v17 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v17 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( ExtendedContextLength2 < 0 )
  {
    ContextLength.MxCsr = 0;
    *(_QWORD *)&ContextLength.SegGs = qword_140FC8478;
    ContextLength.ContextFlags = ExtendedContextLength2;
    LODWORD(ContextLength.Dr0) = 0;
    *(_QWORD *)&ContextLength.SegCs = 0LL;
    BaseTrapFrame = PspGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    v19 = PspGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    KiDispatchException((PEXCEPTION_RECORD)&ContextLength.ContextFlags, v19 - 320, BaseTrapFrame, 1u, 0);
  }
}
