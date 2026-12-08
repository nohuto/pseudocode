/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?GetManualOverride@@YAKXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_sd
 *     WPP_SF_sdS
 *     WPP_SF_sS
 *     WPP_SF_sSdS
 */

__int64 __fastcall CPenProcess::EnsureRunning(CPenProcess *this, const struct CPenProcessStartInfo *a2, int a3, int a4)
{
  int v5; // eax
  __int64 v6; // rcx
  const wchar_t *v9; // rcx
  int v10; // esi
  const struct _TraceLoggingMetadata_t *v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rax
  bool v14; // zf
  unsigned int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  DWORD LastError; // eax
  WPP_TRACE_CONTROL_BLOCK *v22; // r10
  unsigned int v23; // edx
  const WCHAR *v24; // rdi
  unsigned int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rax
  const WCHAR *v28; // rax
  unsigned int v29; // ebx
  const WCHAR *v30; // rax
  unsigned int v31; // ebx
  int v32; // r14d
  TRACEHANDLE Logger; // rcx
  unsigned __int16 v34; // dx
  const WCHAR *v35; // rax
  unsigned int v36; // ebx
  void *v37; // rcx
  const WCHAR *v38; // rdi
  unsigned int v39; // ebx
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rbx
  int ManualOverride; // eax
  int v44; // ecx
  char IsEnabled; // al
  __int64 *v46; // rcx
  __int64 v47; // rax
  int v48; // eax
  bool v49; // al
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-89h]
  unsigned int v51; // [rsp+40h] [rbp-69h] BYREF
  int v52; // [rsp+44h] [rbp-65h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-51h] BYREF
  const char *v55; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v56[6]; // [rsp+68h] [rbp-41h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-29h] BYREF
  void *v58; // [rsp+90h] [rbp-19h]
  int v59; // [rsp+98h] [rbp-11h]
  int v60; // [rsp+9Ch] [rbp-Dh]
  unsigned int *v61; // [rsp+A0h] [rbp-9h]
  __int64 v62; // [rsp+A8h] [rbp-1h]
  unsigned int *v63; // [rsp+B0h] [rbp+7h]
  __int64 v64; // [rsp+B8h] [rbp+Fh]
  unsigned int *v65; // [rsp+C0h] [rbp+17h]
  __int64 v66; // [rsp+C8h] [rbp+1Fh]

  v5 = a3;
  v6 = *((_QWORD *)this + 1);
  v52 = a3;
  if ( v6 )
  {
    v9 = *(const wchar_t **)(v6 + 544);
  }
  else
  {
    v9 = L"(unknown)";
  }
  v10 = 0;
  v11 = &TraceLoggingMetadata;
  v12 = -1LL;
  if ( (unsigned int)dword_1800491A8 > 5 && (qword_1800491B8 & 0x4000000) != 0 )
  {
    if ( (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
    {
      v54 = *((_DWORD *)this + 273);
      LODWORD(v55) = *((_DWORD *)this + 10);
      v65 = &v54;
      v66 = 4LL;
      if ( v9 )
      {
        v13 = -1LL;
        do
        {
          v14 = v9[++v13] == 0;
        }
        while ( !v14 );
        v15 = 2 * v13 + 2;
      }
      else
      {
        v9 = &Data;
        v15 = 2;
      }
      v64 = v15;
      v63 = (unsigned int *)v9;
      v61 = (unsigned int *)&v55;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1800491B0;
      v62 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x4000000LL;
      UserData.Size = *(unsigned __int16 *)off_1800491B0;
      v58 = &unk_18004249A;
      UserData.Reserved = 2;
      v59 = 72;
      v60 = 1;
      v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    }
    v5 = v52;
  }
  if ( a2 )
  {
    *((_OWORD *)this + 1) = *(_OWORD *)a2;
    *((_QWORD *)this + 4) = *((_QWORD *)a2 + 2);
  }
  if ( !*((_QWORD *)this + 137) )
  {
    if ( *((_QWORD *)this + 140) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          WPP_GLOBAL_Control->Logger,
          0x1Fu,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v38 = (const WCHAR *)((char *)this + 566);
        if ( v38 )
        {
          do
          {
            v14 = v38[++v12] == 0;
          }
          while ( !v14 );
          v39 = 2 * v12 + 2;
        }
        else
        {
          v38 = &Data;
          v39 = 2;
        }
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800491B0;
        v61 = (unsigned int *)v38;
        v62 = v39;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        UserData.Size = *(unsigned __int16 *)off_1800491B0;
        v58 = &unk_180042677;
        UserData.Reserved = 2;
        v59 = 74;
        v60 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 272) == 3 && !v5 )
    {
      return 0LL;
    }
    v32 = v52;
    goto LABEL_120;
  }
  v16 = *(_QWORD *)this;
  v54 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, unsigned int *, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v54,
          v11) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      UserDataCount[0] = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x17u,
        (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        "PENSERVICE_CPenProcess::EnsureRunning",
        *(_QWORD *)UserDataCount);
    }
    if ( (unsigned int)dword_1800491A8 > 5
      && (qword_1800491B8 & 0x4000000) != 0
      && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
    {
      LastError = GetLastError();
      v62 = 4LL;
      v51 = LastError;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v61 = &v51;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData.Ptr = (ULONGLONG)off_1800491B0;
      EventDescriptor.Keyword = 0x4000000LL;
      UserData.Size = *(unsigned __int16 *)off_1800491B0;
      v58 = &unk_180042A47;
      UserData.Reserved = 2;
      v59 = 64;
      v60 = 1;
      LODWORD(v55) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
      return 0LL;
    }
    return 0LL;
  }
  v22 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      WPP_GLOBAL_Control->Logger,
      (__int64)this + 44,
      v18,
      v19,
      (const wchar_t *)this + 22,
      v54,
      (const wchar_t *)this + 283);
    v22 = WPP_GLOBAL_Control;
  }
  v23 = v54;
  switch ( v54 )
  {
    case 0x103u:
      if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v22->Logger,
          0x19u,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v64 = 21LL;
        v63 = (unsigned int *)"Process still active";
        v24 = (const WCHAR *)((char *)this + 566);
        if ( v24 )
        {
          do
          {
            v14 = v24[++v12] == 0;
          }
          while ( !v14 );
          v25 = 2 * v12 + 2;
        }
        else
        {
          v24 = &Data;
          v25 = 2;
        }
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800491B0;
        v61 = (unsigned int *)v24;
        v62 = v25;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        UserData.Size = *(unsigned __int16 *)off_1800491B0;
        v58 = &unk_180042631;
        UserData.Reserved = 2;
        v59 = 58;
        v60 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v22->Logger,
          0x1Au,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v51 = *((_DWORD *)this + 273);
        *(_QWORD *)&EventDescriptor.Id = "Process exited due to end of session";
        v55 = (char *)this + 566;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v17,
          byte_180042918,
          v18,
          v19,
          (const WCHAR **)&v55,
          (const unsigned __int16 **)&EventDescriptor,
          (__int64)&v51);
      }
      *((_DWORD *)this + 272) = 3;
      v37 = (void *)*((_QWORD *)this + 137);
      if ( v37 )
      {
        CloseHandle(v37);
        *((_QWORD *)this + 137) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 140);
      v32 = v52;
      *((_DWORD *)this + 273) = 0;
      if ( !v32 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_120:
      v22 = WPP_GLOBAL_Control;
      goto LABEL_78;
    case 0x17u:
      if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v22->Logger,
          0x1Bu,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v51 = *((_DWORD *)this + 273);
        v55 = "Process already running.";
        *(_QWORD *)&EventDescriptor.Id = (char *)this + 566;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v17,
          byte_180042525,
          v18,
          v19,
          (const WCHAR **)&EventDescriptor,
          (const unsigned __int16 **)&v55,
          (__int64)&v51);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 137);
      v26 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 273) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 24LL))(v26) )
      {
        return 0LL;
      }
      v27 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 140) = v27;
      if ( v27 )
      {
        return 1LL;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          WPP_GLOBAL_Control->Logger,
          0x1Cu,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
        v22 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v28 = (const WCHAR *)((char *)this + 566);
        if ( this == (CPenProcess *)-566LL )
        {
          v28 = &Data;
          v29 = 2;
        }
        else
        {
          do
          {
            v14 = v28[++v12] == 0;
          }
          while ( !v14 );
          v29 = 2 * v12 + 2;
        }
        v61 = (unsigned int *)v28;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800491B0;
        v62 = v29;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        UserData.Size = *(unsigned __int16 *)off_1800491B0;
        v58 = &unk_1800425DB;
        UserData.Reserved = 2;
        v59 = 74;
        v60 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
        v22 = WPP_GLOBAL_Control;
      }
      goto LABEL_77;
    case 0x18u:
      if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x10) != 0 )
      {
        WPP_SF_sS(
          v22->Logger,
          0x1Du,
          (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 283);
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v30 = (const WCHAR *)((char *)this + 566);
        if ( this == (CPenProcess *)-566LL )
        {
          v30 = &Data;
          v31 = 2;
        }
        else
        {
          do
          {
            v14 = v30[++v12] == 0;
          }
          while ( !v14 );
          v31 = 2 * v12 + 2;
        }
        v61 = (unsigned int *)v30;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData.Ptr = (ULONGLONG)off_1800491B0;
        v62 = v31;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        UserData.Size = *(unsigned __int16 *)off_1800491B0;
        v58 = &unk_1800424EE;
        UserData.Reserved = 2;
        v59 = 54;
        v60 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 137);
      *((_DWORD *)this + 273) = 0;
      if ( !a4 )
      {
        return 0LL;
      }
      goto LABEL_76;
  }
  if ( v22 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v22->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sdS(v22->Logger, v54, v18, v19, v54, (const wchar_t *)this + 283);
    v23 = v54;
    v22 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 <= 5 )
  {
    goto LABEL_77;
  }
  if ( (qword_1800491B8 & 0x4000000) != 0 )
  {
    if ( (qword_1800491C0 & 0x4000000) != qword_1800491C0 )
    {
      goto LABEL_77;
    }
    v35 = (const WCHAR *)((char *)this + 566);
    v51 = v23;
    v64 = 4LL;
    v63 = &v51;
    if ( this == (CPenProcess *)-566LL )
    {
      v35 = &Data;
      v36 = 2;
    }
    else
    {
      do
      {
        v14 = v35[++v12] == 0;
      }
      while ( !v14 );
      v36 = 2 * v12 + 2;
    }
    v61 = (unsigned int *)v35;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1800491B0;
    v62 = v36;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Size = *(unsigned __int16 *)off_1800491B0;
    v58 = &unk_180042775;
    UserData.Reserved = 2;
    v59 = 80;
    v60 = 1;
    LODWORD(v55) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
LABEL_76:
    v22 = WPP_GLOBAL_Control;
LABEL_77:
    v32 = v52;
    goto LABEL_78;
  }
  v32 = v52;
LABEL_78:
  if ( !*((_QWORD *)this + 1) )
  {
    if ( v22 == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || (v22->Flags[0] & 0x10) == 0 )
    {
      return 0LL;
    }
    Logger = v22->Logger;
    v34 = 32;
    goto LABEL_137;
  }
  v40 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v56[0] = *(unsigned __int8 *)(v40 + 80);
  v56[2] = GetSystemMetrics(67) != 0;
  v56[3] = *(_DWORD *)(v40 + 84);
  v41 = *(_DWORD *)(v40 + 92);
  v42 = *((_QWORD *)this + 1);
  v56[4] = v41;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v10 = 2;
  }
  else
  {
    v44 = *(_DWORD *)(v42 + 8);
    if ( v44 != -1 )
    {
      if ( ((4 << v44) & ManualOverride) != 0 )
      {
        v10 = 2;
      }
      else
      {
        v10 = ManualOverride & 1;
      }
    }
  }
  v56[1] = v10;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v46 = (__int64 *)*((_QWORD *)this + 1);
  v14 = IsEnabled == 0;
  v47 = *v46;
  if ( v14 )
  {
    v48 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v47 + 48))(v46, v56);
  }
  else
  {
    v48 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v47 + 8))(v46, v56);
  }
  v49 = v48 != 0;
  if ( !v32 && (*((_DWORD *)this + 5) || !v49) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0 )
    {
      return 0LL;
    }
    Logger = WPP_GLOBAL_Control->Logger;
    v34 = 34;
LABEL_137:
    WPP_SF_sS(
      Logger,
      v34,
      (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 283);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_sS(
      WPP_GLOBAL_Control->Logger,
      0x21u,
      (__int64)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 283);
  }
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
