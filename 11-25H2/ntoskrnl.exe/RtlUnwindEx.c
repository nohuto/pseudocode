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
  unsigned int *v16; // r9
  NTSTATUS v17; // eax
  unsigned int ContextFlags; // edx
  BOOL *v19; // r8
  ULONG_PTR v20; // r10
  int v21; // r14d
  unsigned __int64 v22; // rax
  struct _EXCEPTION_RECORD *v23; // rcx
  int v24; // eax
  int v25; // ecx
  int v26; // ecx
  _CONTEXT *v27; // rax
  _CONTEXT *v28; // rsi
  ULONG v29; // et0
  ULONG *v30; // r14
  char v31; // al
  _UNWIND_HISTORY_TABLE *v32; // rcx
  ULONG *v33; // rax
  struct _EXCEPTION_RECORD *v34; // r12
  int ExceptionCode; // eax
  _CONTEXT *v36; // r14
  PRUNTIME_FUNCTION v37; // r9
  DWORD64 v38; // r10
  DWORD64 v39; // r11
  ULONG v40; // r14d
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rcx
  void *v43; // rsp
  void *v44; // rsp
  char v45; // r11
  int v46; // eax
  int v47; // esi
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  void *v50; // rsp
  void *v51; // rsp
  __int64 v52; // [rsp+50h] [rbp-10h]
  ULONG ContextLength; // [rsp+60h] [rbp+0h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+68h] [rbp+8h] BYREF
  _CONTEXT *v55; // [rsp+70h] [rbp+10h] BYREF
  ULONG_PTR v56; // [rsp+78h] [rbp+18h] BYREF
  char *v57; // [rsp+80h] [rbp+20h] BYREF
  DWORD64 v58; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int64 ImageBase; // [rsp+90h] [rbp+30h] BYREF
  PEXCEPTION_ROUTINE v60; // [rsp+98h] [rbp+38h] BYREF
  PVOID HandlerData; // [rsp+A0h] [rbp+40h] BYREF
  PUNWIND_HISTORY_TABLE v62; // [rsp+A8h] [rbp+48h]
  struct _EXCEPTION_RECORD *ExceptionRecorda; // [rsp+B0h] [rbp+50h]
  PCONTEXT_EX ContextEx; // [rsp+B8h] [rbp+58h] BYREF
  _CONTEXT *v65; // [rsp+C0h] [rbp+60h]
  PCONTEXT v66; // [rsp+C8h] [rbp+68h]
  PVOID v67; // [rsp+D0h] [rbp+70h]
  PVOID v68; // [rsp+D8h] [rbp+78h]
  DWORD64 v69; // [rsp+E0h] [rbp+80h] BYREF
  unsigned __int64 v70; // [rsp+E8h] [rbp+88h]
  _CONTEXT_EX *v71; // [rsp+F0h] [rbp+90h]
  ULONG_PTR v72; // [rsp+F8h] [rbp+98h]
  PVOID v73; // [rsp+100h] [rbp+A0h]
  _CONTEXT *v74; // [rsp+108h] [rbp+A8h]
  PEXCEPTION_ROUTINE v75; // [rsp+110h] [rbp+B0h]
  PVOID v76; // [rsp+118h] [rbp+B8h]
  _UNWIND_HISTORY_TABLE *v77; // [rsp+120h] [rbp+C0h]
  int v78; // [rsp+128h] [rbp+C8h]
  __int128 v79; // [rsp+130h] [rbp+D0h] BYREF
  __int64 v80; // [rsp+140h] [rbp+E0h]
  int v81; // [rsp+150h] [rbp+F0h] BYREF
  __int64 v82; // [rsp+158h] [rbp+F8h]
  unsigned __int64 Rip; // [rsp+160h] [rbp+100h]
  int v84; // [rsp+168h] [rbp+108h]

  p_ContextLength = ContextRecord;
  v68 = TargetIp;
  ExceptionRecorda = ExceptionRecord;
  v67 = ReturnValue;
  v65 = ContextRecord;
  v62 = HistoryTable;
  memset_0(&v69, 0, 0x50uLL);
  memset_0(&v81, 0, 0x98uLL);
  v9 = 0LL;
  v60 = 0LL;
  v10 = 0;
  HandlerData = 0LL;
  v56 = 0LL;
  ImageBase = 0LL;
  ContextLength = 0;
  v57 = 0LL;
  LODWORD(v55) = 0;
  CurrentStackPointer = KeGetCurrentStackPointer();
  KeQueryCurrentStackInformationEx((unsigned __int64)CurrentStackPointer, &v55, &v57, &v56);
  v12 = (_DWORD)v55 == 10;
  if ( !RtlpGetStackLimits(&v57, &v56) )
  {
LABEL_2:
    RtlRaiseStatus(STATUS_BAD_STACK);
  }
  v40 = 1048587;
  if ( (_BYTE)KiKernelCetEnabled )
  {
    v40 = 1048715;
    if ( (ContextRecord->ContextFlags & 0x100080) != 0x100080 )
    {
      RtlGetExtendedContextLength(0x10008Bu, &ContextLength);
      v10 = ContextLength;
      v41 = ContextLength + 15LL;
      if ( v41 <= ContextLength )
      {
        v41 = 0xFFFFFFFFFFFFFF0LL;
      }
      v42 = v41 & 0xFFFFFFFFFFFFFFF0uLL;
      v43 = alloca(v42);
      v44 = alloca(v42);
      p_ContextLength = (_CONTEXT *)&ContextLength;
      v65 = (_CONTEXT *)&ContextLength;
      RtlInitializeExtendedContext((PCONTEXT)&ContextLength, 0x10008Bu, &ContextEx);
    }
  }
  v58 = 0LL;
  ContextLength = 0;
  if ( (int)RtlpValidateContextFlags2(v40, (int *)&ContextLength, &SharedUserData.XState.EnabledFeatures) >= 0 )
  {
    v45 = ContextLength;
    v46 = 1264;
    if ( (ContextLength & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        RtlpRemoveArchDisallowedXStateFeatures(v40, &v58);
        v9 = v58;
      }
      v46 = RtlpGetEntireXStateAreaLength2(v9, 0xFFFFF780000003D8uLL) + 800;
    }
    v47 = v46 + 32;
    if ( (v45 & 4) == 0 )
    {
      v47 = v46;
    }
    v10 = v47 + 15;
  }
  v48 = v10 + 15LL;
  if ( v48 <= v10 )
  {
    v48 = 0xFFFFFFFFFFFFFF0LL;
  }
  v49 = v48 & 0xFFFFFFFFFFFFFFF0uLL;
  v50 = alloca(v49);
  v51 = alloca(v49);
  v66 = (PCONTEXT)&ContextLength;
  RtlInitializeExtendedContext2((PCONTEXT)&ContextLength, v40, &ContextEx, 0LL);
  v55 = (_CONTEXT *)&ContextLength;
  v28 = p_ContextLength;
  v30 = &ContextLength;
  RtlCaptureContext2(p_ContextLength);
  v32 = v62;
  if ( v62 )
  {
    v62->Search = 1;
  }
  if ( !ExceptionRecord )
  {
    v81 = -1073741785;
    v82 = 0LL;
    Rip = p_ContextLength->Rip;
    ExceptionRecorda = (struct _EXCEPTION_RECORD *)&v81;
    v84 = 0;
  }
  v13 = v56;
  v14 = v57;
  v15 = 2;
  BugCheckParameter1 = 0LL;
  if ( !TargetFrame )
  {
    v15 = 6;
  }
  while ( 1 )
  {
    v58 = v28->Rip;
    ContextEx = (PCONTEXT_EX)RtlLookupFunctionEntry(v58, &ImageBase, v32);
    RtlpCopyContext((__int64)v30, (__int64)v28);
    LODWORD(v52) = 0;
    v80 = 0LL;
    v79 = 0LL;
    v17 = RtlpxVirtualUnwind(
            2,
            ImageBase,
            v58,
            v16,
            (__int64)v30,
            0LL,
            &HandlerData,
            (__int64 *)&BugCheckParameter1,
            (__int64 *)&v60,
            (__int64)&v79,
            v52);
    if ( v17 < 0 )
    {
      RtlRaiseStatus(v17);
    }
    v20 = BugCheckParameter1;
    if ( (BugCheckParameter1 & 7) != 0 || BugCheckParameter1 < (unsigned __int64)v14 || BugCheckParameter1 >= v13 )
    {
      if ( v12 != 1 )
      {
        goto LABEL_2;
      }
      v12 = 2;
      if ( !RtlpGetStackLimitsEx(BugCheckParameter1, &v57, &v56, (ULONG_PTR)v28, 0LL) )
      {
        goto LABEL_2;
      }
      v20 = BugCheckParameter1;
      v13 = v56;
      v14 = v57;
    }
    if ( TargetFrame && !v12 && (unsigned __int64)TargetFrame < v20 )
    {
      goto LABEL_2;
    }
    if ( v60 )
    {
      v21 = 0;
      v73 = v68;
      while ( 1 )
      {
        if ( TargetFrame == (PVOID)v20 )
        {
          v15 |= 0x20u;
        }
        v22 = (unsigned __int64)v67;
        v23 = ExceptionRecorda;
        ExceptionRecorda->ExceptionFlags = v15;
        v28->Rax = v22;
        v69 = v58;
        v70 = ImageBase;
        v71 = ContextEx;
        v75 = v60;
        v76 = HandlerData;
        v77 = v62;
        v72 = BugCheckParameter1;
        v74 = v28;
        v78 = v21;
        if ( (v28->ContextFlags & 0x100040) == 0x100040 )
        {
          v25 = RtlpExecuteHandlerForUnwind((__int64)v23, BugCheckParameter1, (__int64)v28, (__int64)&v69);
        }
        else
        {
          v24 = RtlpExecuteHandlerForUnwind((__int64)v23, BugCheckParameter1, (__int64)v28, (__int64)&v69);
          ContextFlags = v28->ContextFlags;
          v25 = v24;
          if ( (ContextFlags & 0x100040) == 0x100040 )
          {
            ContextFlags &= ~0x40u;
            v28->ContextFlags = ContextFlags;
          }
        }
        v15 &= 0xFFFFFF9F;
        v26 = v25 - 1;
        if ( v26 )
        {
          if ( v26 != 2 )
          {
            RtlRaiseStatus(STATUS_INVALID_DISPOSITION);
          }
          v36 = v65;
          v58 = v69;
          ImageBase = v70;
          ContextEx = v71;
          RtlpCopyContext((__int64)v65, (__int64)v74);
          v55 = v66;
          v28 = v36;
          RtlpCopyContext((__int64)v66, (__int64)v36);
          v60 = RtlVirtualUnwind(2u, v38, v39, v37, v66, &HandlerData, &BugCheckParameter1, 0LL);
          if ( v60 != v75 || (v20 = BugCheckParameter1, BugCheckParameter1 != v72) || HandlerData != v76 )
          {
            __fastfail(0x27u);
          }
          v15 |= 0x40u;
          v21 = v78;
          v62 = v77;
          if ( (BugCheckParameter1 & 7) == 0 && BugCheckParameter1 < v13 && BugCheckParameter1 >= (unsigned __int64)v14
            || v12 != 1 )
          {
            goto LABEL_24;
          }
          v12 = 2;
          RtlpGetStackLimitsEx(BugCheckParameter1, &v57, &v56, (ULONG_PTR)v28, 0LL);
          v13 = v56;
          v14 = v57;
        }
        else
        {
          if ( (PVOID)BugCheckParameter1 != TargetFrame )
          {
            v27 = v28;
            v28 = v55;
            v55 = v27;
          }
          v29 = _mm_getcsr();
          ContextLength = v29;
          v28->MxCsr = v29;
          v28->FltSave.MxCsr = v29;
        }
        v20 = BugCheckParameter1;
LABEL_24:
        if ( (v15 & 0x40) == 0 )
        {
          v30 = (ULONG *)v55;
          goto LABEL_26;
        }
      }
    }
    if ( (PVOID)v20 != TargetFrame )
    {
      v33 = (ULONG *)v28;
      v28 = (_CONTEXT *)v30;
      v30 = v33;
      v55 = (_CONTEXT *)v33;
    }
LABEL_26:
    v31 = 0;
    if ( v12 != 2 )
    {
      v31 = v12;
    }
    if ( (v20 & 7) != 0 || v20 >= v13 || v20 < (unsigned __int64)v14 )
    {
      break;
    }
    if ( (PVOID)v20 == TargetFrame )
    {
      goto LABEL_36;
    }
    v32 = v62;
    v12 = v31;
  }
  if ( (PVOID)v20 == TargetFrame )
  {
LABEL_36:
    v34 = ExceptionRecorda;
    v28->Rax = (unsigned __int64)v67;
    ExceptionCode = v34->ExceptionCode;
    if ( v34->ExceptionCode == -2147483607
      || (v28->Rip = (unsigned __int64)v68, ExceptionCode = v34->ExceptionCode, v34->ExceptionCode == -2147483610) )
    {
      if ( ExceptionCode == -1073741785 )
      {
        goto LABEL_40;
      }
      if ( ExceptionCode == -2147483610 && !(_BYTE)KiKernelCetEnabled )
      {
        RtlGuardCheckLongJumpTarget(*(PVOID *)(v34->ExceptionInformation[0] + 80), ContextFlags, v19);
      }
    }
    else
    {
      v34->ExceptionCode = -1073741785;
LABEL_40:
      if ( !(_BYTE)KiKernelCetEnabled )
      {
        RtlGuardCheckExceptionHandler(v28->Rip, ContextFlags);
      }
    }
    RtlRestoreContext(v28, v34);
  }
  else
  {
    if ( v58 == v28->Rip )
    {
      RtlRaiseStatus(STATUS_BAD_FUNCTION_TABLE);
    }
    ZwRaiseException(ExceptionRecorda, v28, 0);
  }
}
