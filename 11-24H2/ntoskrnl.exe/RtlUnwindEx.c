/*
 * XREFs of RtlUnwindEx
 * Callers:
 *     __C_specific_handler
 *     KiSystemServiceHandler
 *     RtlUnwind
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeGetCurrentStackPointer
 *     KeQueryCurrentStackInformationEx
 *     memset_0
 *     RtlCaptureContext2
 *     RtlGetExtendedContextLength
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlInitializeExtendedContext
 *     RtlInitializeExtendedContext2
 *     RtlLookupFunctionEntry
 *     RtlpCopyContext
 *     RtlpExecuteHandlerForUnwind
 *     RtlpGetEntireXStateAreaLength2
 *     RtlpGetStackLimits
 *     RtlpGetStackLimitsEx
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags2
 *     RtlpxVirtualUnwind
 *     RtlRaiseStatus
 *     RtlRestoreContext
 *     RtlVirtualUnwind
 *     ZwRaiseException
 */

void RtlUnwindEx(
        PVOID TargetFrame,
        PVOID TargetIp,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID ReturnValue,
        PCONTEXT ContextRecord,
        PUNWIND_HISTORY_TABLE HistoryTable)
{
  _CONTEXT *p_ContextLength; // r13
  __int64 v9; // r15
  ULONG v10; // esi
  char *CurrentStackPointer; // rax
  char v12; // bl
  ULONG_PTR v13; // r15
  char *v14; // r12
  unsigned int v15; // r13d
  __int64 v16; // r8
  unsigned int *v17; // r9
  NTSTATUS v18; // eax
  unsigned int ContextFlags; // edx
  BOOL *v20; // r8
  ULONG_PTR v21; // r10
  int v22; // r14d
  unsigned __int64 v23; // rax
  struct _EXCEPTION_RECORD *v24; // rcx
  int v25; // eax
  int v26; // ecx
  int v27; // ecx
  _CONTEXT *v28; // rax
  _CONTEXT *v29; // rsi
  ULONG v30; // et0
  ULONG *v31; // r14
  char v32; // al
  _UNWIND_HISTORY_TABLE *v33; // rcx
  ULONG *v34; // rax
  struct _EXCEPTION_RECORD *v35; // r12
  int ExceptionCode; // eax
  _CONTEXT *v37; // r14
  PRUNTIME_FUNCTION v38; // r9
  DWORD64 v39; // r10
  DWORD64 v40; // r11
  ULONG v41; // r14d
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // rcx
  void *v44; // rsp
  void *v45; // rsp
  char v46; // r11
  int v47; // eax
  int v48; // esi
  unsigned __int64 v49; // rcx
  unsigned __int64 v50; // rcx
  void *v51; // rsp
  void *v52; // rsp
  __int64 v53; // [rsp+50h] [rbp-10h]
  ULONG ContextLength; // [rsp+60h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp+8h] BYREF
  _CONTEXT *v56; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR v57; // [rsp+78h] [rbp+18h] BYREF
  char *v58; // [rsp+80h] [rbp+20h] BYREF
  DWORD64 v59; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int64 ImageBase; // [rsp+90h] [rbp+30h] BYREF
  PEXCEPTION_ROUTINE v61; // [rsp+98h] [rbp+38h] BYREF
  PVOID HandlerData; // [rsp+A0h] [rbp+40h] BYREF
  PUNWIND_HISTORY_TABLE v63; // [rsp+A8h] [rbp+48h]
  struct _EXCEPTION_RECORD *ExceptionRecorda; // [rsp+B0h] [rbp+50h]
  PCONTEXT_EX ContextEx; // [rsp+B8h] [rbp+58h] BYREF
  _CONTEXT *v66; // [rsp+C0h] [rbp+60h]
  PCONTEXT v67; // [rsp+C8h] [rbp+68h]
  PVOID v68; // [rsp+D0h] [rbp+70h]
  PVOID v69; // [rsp+D8h] [rbp+78h]
  DWORD64 v70; // [rsp+E0h] [rbp+80h] BYREF
  unsigned __int64 v71; // [rsp+E8h] [rbp+88h]
  _CONTEXT_EX *v72; // [rsp+F0h] [rbp+90h]
  ULONG_PTR v73; // [rsp+F8h] [rbp+98h]
  PVOID v74; // [rsp+100h] [rbp+A0h]
  _CONTEXT *v75; // [rsp+108h] [rbp+A8h]
  PEXCEPTION_ROUTINE v76; // [rsp+110h] [rbp+B0h]
  PVOID v77; // [rsp+118h] [rbp+B8h]
  _UNWIND_HISTORY_TABLE *v78; // [rsp+120h] [rbp+C0h]
  int v79; // [rsp+128h] [rbp+C8h]
  __int128 v80; // [rsp+130h] [rbp+D0h] BYREF
  __int64 v81; // [rsp+140h] [rbp+E0h]
  int v82; // [rsp+150h] [rbp+F0h] BYREF
  __int64 v83; // [rsp+158h] [rbp+F8h]
  unsigned __int64 Rip; // [rsp+160h] [rbp+100h]
  int v85; // [rsp+168h] [rbp+108h]

  p_ContextLength = ContextRecord;
  v69 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v68 = ReturnValue;
  v66 = ContextRecord;
  v63 = HistoryTable;
  memset_0(&v70, 0, 0x50uLL);
  memset_0(&v82, 0, 0x98uLL);
  v9 = 0LL;
  v61 = 0LL;
  v10 = 0;
  HandlerData = 0LL;
  v57 = 0LL;
  ImageBase = 0LL;
  ContextLength = 0;
  v58 = 0LL;
  LODWORD(v56) = 0;
  CurrentStackPointer = KeGetCurrentStackPointer();
  KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v56, &v58, &v57);
  v12 = (_DWORD)v56 == 10;
  if ( !RtlpGetStackLimits(&v58, &v57) )
  {
LABEL_2:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  v41 = 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v41 = 1048715;
    if ( (ContextRecord->ContextFlags & 0x100080) != 0x100080 )
    {
      RtlGetExtendedContextLength(0x10008Bu, &ContextLength);
      v10 = ContextLength;
      v42 = ContextLength + 15LL;
      if ( v42 <= ContextLength )
      {
        v42 = 0xFFFFFFFFFFFFFF0LL;
      }
      v43 = v42 & 0xFFFFFFFFFFFFFFF0uLL;
      v44 = alloca(v43);
      v45 = alloca(v43);
      p_ContextLength = (_CONTEXT *)&ContextLength;
      v66 = (_CONTEXT *)&ContextLength;
      RtlInitializeExtendedContext((PCONTEXT)&ContextLength, 0x10008Bu, &ContextEx);
    }
  }
  v59 = 0LL;
  ContextLength = 0;
  if ( (int)RtlpValidateContextFlags2(v41, (int *)&ContextLength, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v46 = ContextLength;
    v47 = 1264;
    if ( (ContextLength & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        RtlpRemoveArchDisallowedXStateFeatures(v41, &v59);
        v9 = v59;
      }
      v47 = RtlpGetEntireXStateAreaLength2(v9, 0xFFFFF780000003D8uLL) + 800;
    }
    v48 = v47 + 32;
    if ( (v46 & 4) == 0 )
    {
      v48 = v47;
    }
    v10 = v48 + 15;
  }
  v49 = v10 + 15LL;
  if ( v49 <= v10 )
  {
    v49 = 0xFFFFFFFFFFFFFF0LL;
  }
  v50 = v49 & 0xFFFFFFFFFFFFFFF0uLL;
  v51 = alloca(v50);
  v52 = alloca(v50);
  v67 = (PCONTEXT)&ContextLength;
  RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v41, &ContextEx, 0LL);
  v56 = (_CONTEXT *)&ContextLength;
  v29 = p_ContextLength;
  v31 = &ContextLength;
  RtlCaptureContext2(p_ContextLength);
  v33 = v63;
  if ( v63 )
  {
    v63->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v82 = -1073741785;
    v83 = 0LL;
    Rip = p_ContextLength->Rip;
    ExceptionRecorda = (struct _EXCEPTION_RECORD *)&v82;
    v85 = 0;
  }
  v13 = v57;
  v14 = v58;
  v15 = 2;
  BugCheckParameter1 = 0LL;
  if ( !TargetFrame )
  {
    v15 = 6;
  }
  while ( 1 )
  {
    v59 = v29->Rip;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v59, &ImageBase, v33);
    RtlpCopyContext((__int64)v31, (__int64)v29, v16, ContextEx);
    LODWORD(v53) = 0;
    v81 = 0LL;
    v80 = 0LL;
    v18 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v59,
            v17,
            (__int64)v31,
            0LL,
            &HandlerData,
            (__int64 *)&BugCheckParameter1,
            (__int64 *)&v61,
            (__int64)&v80,
            v53);
    if ( v18 < 0 )
    {
      RtlRaiseStatus(v18);
    }
    v21 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 < (unsigned __int64)v14 || BugCheckParameter1 >= v13 )
    {
      if ( v12 != 1 )
      {
        goto LABEL_2;
      }
      v12 = 2;
      if ( !RtlpGetStackLimitsEx(BugCheckParameter1, &v58, &v57, (ULONG_PTR)v29, 0LL) )
      {
        goto LABEL_2;
      }
      v21 = BugCheckParameter1;
      v13 = v57;
      v14 = v58;
    }
    if ( TargetFrame && !v12 && (unsigned __int64)TargetFrame < v21 )
    {
      goto LABEL_2;
    }
    if ( v61 )
    {
      v22 = 0;
      v74 = v69;
      while ( 1 )
      {
        if ( TargetFrame == (PVOID)v21 )
        {
          v15 |= 0x20u;
        }
        v23 = (unsigned __int64)v68;
        v24 = ExceptionRecorda;
        ExceptionRecorda->ExceptionFlags = v15;
        v29->Rax = v23;
        v70 = v59;
        v71 = ImageBase;
        v72 = ContextEx;
        v76 = v61;
        v77 = HandlerData;
        v78 = v63;
        v73 = BugCheckParameter1;
        v75 = v29;
        v79 = v22;
        if ( (v29->ContextFlags & 0x100040) == 0x100040 )
        {
          v26 = RtlpExecuteHandlerForUnwind((__int64)v24, BugCheckParameter1, (__int64)v29, (__int64)&v70);
        }
        else
        {
          v25 = RtlpExecuteHandlerForUnwind((__int64)v24, BugCheckParameter1, (__int64)v29, (__int64)&v70);
          ContextFlags = v29->ContextFlags;
          v26 = v25;
          if ( (ContextFlags & 0x100040) == 0x100040 )
          {
            ContextFlags &= ~0x40u;
            v29->ContextFlags = ContextFlags;
          }
        }
        v15 &= 0xFFFFFF9F;
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v37 = v66;
          v59 = v70;
          ImageBase = v71;
          ContextEx = v72;
          RtlpCopyContext((__int64)v66, (__int64)v75);
          v56 = v67;
          v29 = v37;
          RtlpCopyContext((__int64)v67, (__int64)v37);
          v61 = RtlVirtualUnwind(2u, v39, v40, v38, v67, &HandlerData, &BugCheckParameter1, 0LL);
          if ( v61 != v76 || (v21 = BugCheckParameter1, BugCheckParameter1 != v73) || HandlerData != v77 )
          {
            __fastfail(0x27u);
          }
          v15 |= 0x40u;
          v22 = v79;
          v63 = v78;
          if ( (BugCheckParameter1 & 7) == 0 && BugCheckParameter1 < v13 && BugCheckParameter1 >= (unsigned __int64)v14
            || v12 != 1 )
          {
            goto LABEL_24;
          }
          v12 = 2;
          RtlpGetStackLimitsEx(BugCheckParameter1, &v58, &v57, (ULONG_PTR)v29, 0LL);
          v13 = v57;
          v14 = v58;
        }
        else
        {
          if ( (PVOID)BugCheckParameter1 != TargetFrame )
          {
            v28 = v29;
            v29 = v56;
            v56 = v28;
          }
          v30 = _mm_getcsr();
          ContextLength = v30;
          v29->MxCsr = v30;
          v29->FltSave.MxCsr = v30;
        }
        v21 = BugCheckParameter1;
LABEL_24:
        if ( (v15 & 0x40) == 0 )
        {
          v31 = (ULONG *)v56;
          goto LABEL_26;
        }
      }
    }
    if ( (PVOID)v21 != TargetFrame )
    {
      v34 = (ULONG *)v29;
      v29 = (_CONTEXT *)v31;
      v31 = v34;
      v56 = (_CONTEXT *)v34;
    }
LABEL_26:
    v32 = 0;
    if ( v12 != 2 )
    {
      v32 = v12;
    }
    if ( (v21 & 7) != 0 || v21 >= v13 || v21 < (unsigned __int64)v14 )
    {
      break;
    }
    if ( (PVOID)v21 == TargetFrame )
    {
      goto LABEL_36;
    }
    v33 = v63;
    v12 = v32;
  }
  if ( (PVOID)v21 == TargetFrame )
  {
LABEL_36:
    v35 = ExceptionRecorda;
    v29->Rax = (unsigned __int64)v68;
    ExceptionCode = v35->ExceptionCode;
    if ( v35->ExceptionCode == -2147483607
      || (v29->Rip = (unsigned __int64)v69, ExceptionCode = v35->ExceptionCode, v35->ExceptionCode == -2147483610) )
    {
      if ( ExceptionCode == -1073741785 )
      {
        goto LABEL_40;
      }
      if ( ExceptionCode == -2147483610 && !(_BYTE)KiKernelCetEnabled )
      {
        RtlGuardCheckLongJumpTarget(*(PVOID *)(v35->ExceptionInformation[0] + 80), ContextFlags, v20);
      }
    }
    else
    {
      v35->ExceptionCode = -1073741785;
LABEL_40:
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        RtlGuardCheckExceptionHandler(v29->Rip, ContextFlags);
      }
    }
    RtlRestoreContext(v29, v35);
  }
  else
  {
    if ( v59 == v29->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecorda, v29, 0);
  }
}
