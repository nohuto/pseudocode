/*
 * XREFs of PspGetSetContextInternal
 * Callers:
 *     PspGetSetContextSpecialApc
 * Callees:
 *     __security_check_cookie
 *     KeVerifyContextIpForUserCet
 *     KeVerifyContextRecord
 *     KeVerifyContextXStateCetU
 *     memset_0
 *     PspGetContext
 *     PspSetContext
 *     PspSetContextState
 *     RtlCopyContext
 *     RtlGetExtendedContextLength
 *     RtlpCaptureContext
 *     RtlpGetStackLimits
 *     RtlpIsFrameInBoundsEx
 *     RtlpLookupFunctionEntryForStackWalks
 *     RtlpValidateContextXStateDisabledFeatures
 *     RtlVirtualUnwind2
 *     VslGetSetSecureContext
 */

__int64 __fastcall PspGetSetContextInternal(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // rdi
  _KNONVOLATILE_CONTEXT_POINTERS *ContextPointers; // rsi
  __int64 v6; // r13
  struct _KTHREAD *CurrentThread; // r15
  bool v8; // zf
  ULONG v9; // r12d
  _QWORD *i; // rdi
  __int64 TrapFrame; // rdi
  DWORD64 Rip; // rbx
  _IMAGE_RUNTIME_FUNCTION_ENTRY *v13; // rax
  int v14; // r12d
  int SetSecureContext; // eax
  __int64 result; // rax
  _DWORD *v17; // rdx
  char v18; // r9
  _QWORD *j; // rcx
  __int64 v20; // rdx
  _CONTEXT *v21; // rbx
  BOOLEAN MachineFrameUnwound[8]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v23; // [rsp+80h] [rbp-88h]
  ULONG ContextLength; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+90h] [rbp-78h] BYREF
  unsigned __int64 HighLimit; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 LowLimit; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+A8h] [rbp-60h] BYREF
  PVOID HandlerData; // [rsp+B0h] [rbp-58h] BYREF
  DWORD64 ImageBase[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v31; // [rsp+C8h] [rbp-40h]
  __int128 v32; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-28h]
  void *v34[8]; // [rsp+E8h] [rbp-20h] BYREF
  _CONTEXT ContextRecord; // [rsp+128h] [rbp+20h] BYREF

  v3 = a3;
  ContextPointers = (_KNONVOLATILE_CONTEXT_POINTERS *)(a1 + 128);
  EstablisherFrame = 0LL;
  HandlerData = 0LL;
  v6 = 0LL;
  HighLimit = 0LL;
  LowLimit = 0LL;
  MachineFrameUnwound[0] = 0;
  CurrentThread = KeGetCurrentThread();
  v8 = (*(_BYTE *)(a1 + 89) & 0x10) == 0;
  v23 = a3;
  v25 = a2;
  ContextLength = 0;
  if ( !v8 )
  {
    SetSecureContext = KeVerifyContextRecord((__int64)CurrentThread, *(_QWORD *)(a1 + 120), 0LL, 0LL);
    if ( SetSecureContext < 0 )
    {
      goto LABEL_19;
    }
  }
  v9 = *(_DWORD *)(*(_QWORD *)(a1 + 120) + 48LL);
  if ( *(_BYTE *)(a1 + 88) )
  {
    if ( (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 0x200) != 0 )
    {
      if ( RtlGetExtendedContextLength(v9, &ContextLength) < 0 )
      {
        goto LABEL_37;
      }
      SetSecureContext = VslGetSetSecureContext(v25, *(struct _MDL **)(a1 + 120), ContextLength);
      goto LABEL_19;
    }
    for ( i = CurrentThread->InitialStack; (i[1] & 1) != 0; i = (_QWORD *)i[5] )
    {
      ;
    }
    TrapFrame = (__int64)(i - 50);
  }
  else
  {
    TrapFrame = (__int64)CurrentThread->TrapFrame;
    if ( !TrapFrame || *(_WORD *)(TrapFrame + 368) != 16 )
    {
LABEL_36:
      v3 = v23;
LABEL_37:
      SetSecureContext = -1073741823;
      goto LABEL_19;
    }
  }
  if ( (*(_BYTE *)(a1 + 89) & 2) != 0 )
  {
    if ( RtlpGetStackLimits((char **)&LowLimit, &HighLimit) )
    {
      memset_0(v34, 0, sizeof(v34));
      *(_OWORD *)ImageBase = xmmword_141200030;
      v31 = qword_141200040;
      RtlpCaptureContext((__int64)&ContextRecord);
      ContextPointers->IntegerContext[3] = &ContextRecord.Rbx;
      ContextPointers->IntegerContext[5] = &ContextRecord.Rbp;
      ContextPointers->IntegerContext[6] = &ContextRecord.Rsi;
      ContextPointers->IntegerContext[7] = &ContextRecord.Rdi;
      ContextPointers->IntegerContext[12] = &ContextRecord.R12;
      ContextPointers->IntegerContext[13] = &ContextRecord.R13;
      ContextPointers->IntegerContext[14] = &ContextRecord.R14;
      ContextPointers->IntegerContext[15] = &ContextRecord.R15;
      ContextPointers->FloatingContext[6] = &ContextRecord.FltSave.XmmRegisters[6];
      ContextPointers->FloatingContext[7] = &ContextRecord.FltSave.XmmRegisters[7];
      ContextPointers->FloatingContext[8] = &ContextRecord.FltSave.XmmRegisters[8];
      ContextPointers->FloatingContext[9] = &ContextRecord.FltSave.XmmRegisters[9];
      ContextPointers->FloatingContext[10] = &ContextRecord.FltSave.XmmRegisters[10];
      ContextPointers->FloatingContext[11] = &ContextRecord.FltSave.XmmRegisters[11];
      ContextPointers->FloatingContext[12] = &ContextRecord.FltSave.XmmRegisters[12];
      ContextPointers->FloatingContext[13] = &ContextRecord.FltSave.XmmRegisters[13];
      ContextPointers->FloatingContext[14] = &ContextRecord.FltSave.XmmRegisters[14];
      ContextPointers->FloatingContext[15] = &ContextRecord.FltSave.XmmRegisters[15];
      ContextPointers->IntegerContext[4] = &ContextRecord.Rsp;
      while ( 1 )
      {
        Rip = ContextRecord.Rip;
        if ( ContextRecord.Rip < 0xFFFF800000000000uLL
          || !RtlpIsFrameInBoundsEx(&LowLimit, ContextRecord.Rsp, &HighLimit, v34) )
        {
          if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent || PspBreakOnContextUnwindFailure )
          {
            goto LABEL_66;
          }
          goto LABEL_36;
        }
        v13 = (_IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlpLookupFunctionEntryForStackWalks(Rip, ImageBase);
        if ( !ImageBase[1] )
        {
          goto LABEL_36;
        }
        if ( (RtlVirtualUnwind2(
                0,
                ImageBase[1],
                Rip,
                v13,
                &ContextRecord,
                MachineFrameUnwound,
                &HandlerData,
                &EstablisherFrame,
                ContextPointers,
                &LowLimit,
                &HighLimit,
                0LL,
                0) & 0x80000000) != 0 )
        {
          break;
        }
        if ( EstablisherFrame == TrapFrame )
        {
          goto LABEL_14;
        }
      }
      if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent || PspBreakOnContextUnwindFailure )
      {
LABEL_66:
        __int2c();
        goto LABEL_36;
      }
    }
    goto LABEL_36;
  }
  for ( j = CurrentThread->InitialStack; (j[1] & 1) != 0; j = (_QWORD *)j[5] )
  {
    ;
  }
  ContextPointers->IntegerContext[3] = j - 58;
  ContextPointers->IntegerContext[6] = j - 56;
  ContextPointers->IntegerContext[7] = j - 57;
  ContextPointers->IntegerContext[12] = j - 55;
  ContextPointers->IntegerContext[13] = j - 54;
  ContextPointers->IntegerContext[14] = j - 53;
  ContextPointers->IntegerContext[15] = j - 52;
  ContextPointers->FloatingContext[6] = (PM128A)(j - 84);
  ContextPointers->FloatingContext[7] = (PM128A)(j - 82);
  ContextPointers->FloatingContext[8] = (PM128A)(j - 80);
  ContextPointers->FloatingContext[9] = (PM128A)(j - 78);
  ContextPointers->FloatingContext[10] = (PM128A)(j - 76);
  ContextPointers->FloatingContext[11] = (PM128A)(j - 74);
  ContextPointers->FloatingContext[12] = (PM128A)(j - 72);
  ContextPointers->FloatingContext[13] = (PM128A)(j - 70);
  ContextPointers->FloatingContext[14] = (PM128A)(j - 68);
  ContextPointers->FloatingContext[15] = (PM128A)(j - 66);
  ContextPointers->IntegerContext[5] = (PDWORD64)(TrapFrame + 344);
LABEL_14:
  v14 = v9 & 0x100008;
  if ( !v25 )
  {
    if ( v14 == 1048584 && *(_BYTE *)(a1 + 88) == 1 )
    {
      _fxsave((void *)(*(_QWORD *)(a1 + 120) + 256LL));
    }
    if ( CurrentThread[1].WaitBlock[3].Thread && *(_BYTE *)(a1 + 88) == 1 )
    {
      v21 = *(_CONTEXT **)(a1 + 120);
      PspGetContext(TrapFrame, (__int64)ContextPointers, (__int64)v21);
      if ( (CurrentThread->Header.Reserved1 & 8) != 0 )
      {
        RtlCopyContext(v21, v21->ContextFlags, (PCONTEXT)CurrentThread[1].WaitBlock[3].Thread);
      }
    }
    else
    {
      PspGetContext(TrapFrame, (__int64)ContextPointers, *(_QWORD *)(a1 + 120));
    }
    goto LABEL_18;
  }
  if ( v14 == 1048584 )
  {
    if ( *(_BYTE *)(a1 + 88) == 1 )
    {
      v6 = *(_QWORD *)(a1 + 120) + 256LL;
LABEL_26:
      v17 = *(_DWORD **)(a1 + 120);
      v25 = 0LL;
      SetSecureContext = KeVerifyContextXStateCetU((__int64)CurrentThread, v17, &v25);
      if ( SetSecureContext < 0 )
      {
        v3 = v23;
        goto LABEL_19;
      }
      if ( (*(_BYTE *)(a1 + 89) & 4) != 0 )
      {
        v20 = *(_QWORD *)(a1 + 120);
        v32 = 0LL;
        LODWORD(v32) = 3;
        v33 = 0LL;
        SetSecureContext = KeVerifyContextIpForUserCet(
                             (__int64)CurrentThread,
                             v20,
                             (unsigned int *)&v32,
                             (unsigned __int64 *)&v25);
        if ( SetSecureContext < 0 )
        {
          v3 = v23;
          goto LABEL_19;
        }
      }
    }
  }
  else if ( *(_BYTE *)(a1 + 88) == 1 )
  {
    goto LABEL_26;
  }
  v18 = *(_BYTE *)(a1 + 88);
  if ( v18 != 1
    || (SetSecureContext = RtlpValidateContextXStateDisabledFeatures(
                             *(_QWORD *)(a1 + 120),
                             CurrentThread->ExtendedFeatureDisableMask),
        SetSecureContext >= 0) )
  {
    if ( CurrentThread[1].WaitBlock[3].Thread
      && v18 == 1
      && ((*(_BYTE *)(a1 + 89) & 2) != 0 || (CurrentThread->Header.Reserved1 & 8) != 0) )
    {
      PspSetContextState((__int64)CurrentThread, *(_CONTEXT **)(a1 + 120));
    }
    else
    {
      PspSetContext(TrapFrame, (__int64)ContextPointers, *(_QWORD *)(a1 + 120), v18);
    }
LABEL_18:
    v3 = v23;
    SetSecureContext = 0;
    goto LABEL_19;
  }
  v3 = v23;
LABEL_19:
  *(_DWORD *)(a1 + 92) = SetSecureContext;
  result = v6;
  if ( (*(_BYTE *)(a1 + 89) & 1) != 0 )
  {
    *v3 = a1 + 96;
  }
  else
  {
    *v3 = 0LL;
  }
  return result;
}
