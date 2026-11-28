/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180012E10
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180012850 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180028B30 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000237C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x18000FFC0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180011B18 (-GetManualOverride@@YAKXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x18001514C (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180015A10 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x18002FC50 (WPP_SF_sS.c)
 *     WPP_SF_sSdS @ 0x180032D24 (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x180032E08 (WPP_SF_sdS.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  char LastError; // al
  DWORD v21; // eax
  struct _GUID *v23; // r10
  unsigned int v24; // edx
  const WCHAR *v25; // rdi
  unsigned int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  const WCHAR *v29; // rax
  unsigned int v30; // ebx
  const WCHAR *v31; // rax
  unsigned int v32; // ebx
  int v33; // r14d
  __int64 v34; // rcx
  int v35; // edx
  const WCHAR *v36; // rax
  unsigned int v37; // ebx
  void *v38; // rcx
  const WCHAR *v39; // rdi
  unsigned int v40; // ebx
  __int64 v41; // rbx
  int v42; // eax
  __int64 v43; // rbx
  int ManualOverride; // eax
  int v45; // ecx
  char IsEnabled; // al
  __int64 *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  bool v50; // al
  unsigned int v51; // [rsp+40h] [rbp-69h] BYREF
  int v52; // [rsp+44h] [rbp-65h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-61h] BYREF
  unsigned int v54; // [rsp+58h] [rbp-51h] BYREF
  const char *v55; // [rsp+60h] [rbp-49h] BYREF
  _DWORD v56[6]; // [rsp+68h] [rbp-41h] BYREF
  void *UserData; // [rsp+80h] [rbp-29h] BYREF
  int v58; // [rsp+88h] [rbp-21h]
  int v59; // [rsp+8Ch] [rbp-1Dh]
  void *v60; // [rsp+90h] [rbp-19h]
  int v61; // [rsp+98h] [rbp-11h]
  int v62; // [rsp+9Ch] [rbp-Dh]
  unsigned int *v63; // [rsp+A0h] [rbp-9h]
  __int64 v64; // [rsp+A8h] [rbp-1h]
  unsigned int *v65; // [rsp+B0h] [rbp+7h]
  __int64 v66; // [rsp+B8h] [rbp+Fh]
  unsigned int *v67; // [rsp+C0h] [rbp+17h]
  __int64 v68; // [rsp+C8h] [rbp+1Fh]

  v5 = a3;
  v6 = *((_QWORD *)this + 1);
  v52 = a3;
  if ( v6 )
    v9 = *(const wchar_t **)(v6 + 544);
  else
    v9 = L"(unknown)";
  v10 = 0;
  v11 = &TraceLoggingMetadata;
  v12 = -1LL;
  if ( (unsigned int)dword_1800491A8 > 5 && (qword_1800491B8 & 0x4000000) != 0 )
  {
    if ( (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
    {
      v54 = *((_DWORD *)this + 273);
      LODWORD(v55) = *((_DWORD *)this + 10);
      v67 = &v54;
      v68 = 4LL;
      if ( v9 )
      {
        v13 = -1LL;
        do
          v14 = v9[++v13] == 0;
        while ( !v14 );
        v15 = 2 * v13 + 2;
      }
      else
      {
        v9 = (const wchar_t *)&Data;
        v15 = 2;
      }
      v66 = v15;
      v65 = (unsigned int *)v9;
      v63 = (unsigned int *)&v55;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1800491B0;
      v64 = 4LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 0x4000000LL;
      v58 = *(unsigned __int16 *)off_1800491B0;
      v60 = &unk_18004249A;
      v59 = 2;
      v61 = 72;
      v62 = 1;
      v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          31,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v39 = (const WCHAR *)((char *)this + 566);
        if ( v39 )
        {
          do
            v14 = v39[++v12] == 0;
          while ( !v14 );
          v40 = 2 * v12 + 2;
        }
        else
        {
          v39 = &Data;
          v40 = 2;
        }
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1800491B0;
        v63 = (unsigned int *)v39;
        v64 = v40;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        v58 = *(unsigned __int16 *)off_1800491B0;
        v60 = &unk_180042677;
        v59 = 2;
        v61 = 74;
        v62 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 272) == 3 && !v5 )
      return 0LL;
    v33 = v52;
    goto LABEL_120;
  }
  v16 = *(_QWORD *)this;
  v54 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, unsigned int *, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v54,
          v11) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        23,
        (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    if ( (unsigned int)dword_1800491A8 > 5
      && (qword_1800491B8 & 0x4000000) != 0
      && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
    {
      v21 = GetLastError();
      v64 = 4LL;
      v51 = v21;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v63 = &v51;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_1800491B0;
      EventDescriptor.Keyword = 0x4000000LL;
      v58 = *(unsigned __int16 *)off_1800491B0;
      v60 = &unk_180042A47;
      v59 = 2;
      v61 = 64;
      v62 = 1;
      LODWORD(v55) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      return 0LL;
    }
    return 0LL;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      (_DWORD)this + 44,
      v18,
      v19,
      (__int64)this + 44,
      v54,
      (__int64)this + 566);
    v23 = WPP_GLOBAL_Control;
  }
  v24 = v54;
  switch ( v54 )
  {
    case 0x103u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          25,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v66 = 21LL;
        v65 = (unsigned int *)"Process still active";
        v25 = (const WCHAR *)((char *)this + 566);
        if ( v25 )
        {
          do
            v14 = v25[++v12] == 0;
          while ( !v14 );
          v26 = 2 * v12 + 2;
        }
        else
        {
          v25 = &Data;
          v26 = 2;
        }
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1800491B0;
        v63 = (unsigned int *)v25;
        v64 = v26;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        v58 = *(unsigned __int16 *)off_1800491B0;
        v60 = &unk_180042631;
        v59 = 2;
        v61 = 58;
        v62 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          26,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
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
      v38 = (void *)*((_QWORD *)this + 137);
      if ( v38 )
      {
        CloseHandle(v38);
        *((_QWORD *)this + 137) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 140);
      v33 = v52;
      *((_DWORD *)this + 273) = 0;
      if ( !v33 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_120:
      v23 = WPP_GLOBAL_Control;
      goto LABEL_78;
    case 0x17u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          27,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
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
      v27 = *((_QWORD *)this + 1);
      *((_DWORD *)this + 273) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
        return 0LL;
      v28 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 140) = v28;
      if ( v28 )
        return 1LL;
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          28,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
        v23 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v29 = (const WCHAR *)((char *)this + 566);
        if ( this == (CPenProcess *)-566LL )
        {
          v29 = &Data;
          v30 = 2;
        }
        else
        {
          do
            v14 = v29[++v12] == 0;
          while ( !v14 );
          v30 = 2 * v12 + 2;
        }
        v63 = (unsigned int *)v29;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1800491B0;
        v64 = v30;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        v58 = *(unsigned __int16 *)off_1800491B0;
        v60 = &unk_1800425DB;
        v59 = 2;
        v61 = 74;
        v62 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        v23 = WPP_GLOBAL_Control;
      }
      goto LABEL_77;
    case 0x18u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          29,
          (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 566);
      if ( (unsigned int)dword_1800491A8 > 5
        && (qword_1800491B8 & 0x4000000) != 0
        && (qword_1800491C0 & 0x4000000) == qword_1800491C0 )
      {
        v31 = (const WCHAR *)((char *)this + 566);
        if ( this == (CPenProcess *)-566LL )
        {
          v31 = &Data;
          v32 = 2;
        }
        else
        {
          do
            v14 = v31[++v12] == 0;
          while ( !v14 );
          v32 = 2 * v12 + 2;
        }
        v63 = (unsigned int *)v31;
        *(_DWORD *)&EventDescriptor.Level = 5;
        UserData = off_1800491B0;
        v64 = v32;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        EventDescriptor.Keyword = 0x4000000LL;
        v58 = *(unsigned __int16 *)off_1800491B0;
        v60 = &unk_1800424EE;
        v59 = 2;
        v61 = 54;
        v62 = 1;
        v51 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 137);
      *((_DWORD *)this + 273) = 0;
      if ( !a4 )
        return 0LL;
      goto LABEL_76;
  }
  if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v23[1].Data1, v54, v18, v19, v54, (__int64)this + 566);
    v24 = v54;
    v23 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_1800491A8 <= 5 )
    goto LABEL_77;
  if ( (qword_1800491B8 & 0x4000000) != 0 )
  {
    if ( (qword_1800491C0 & 0x4000000) != qword_1800491C0 )
      goto LABEL_77;
    v36 = (const WCHAR *)((char *)this + 566);
    v51 = v24;
    v66 = 4LL;
    v65 = &v51;
    if ( this == (CPenProcess *)-566LL )
    {
      v36 = &Data;
      v37 = 2;
    }
    else
    {
      do
        v14 = v36[++v12] == 0;
      while ( !v14 );
      v37 = 2 * v12 + 2;
    }
    v63 = (unsigned int *)v36;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1800491B0;
    v64 = v37;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v58 = *(unsigned __int16 *)off_1800491B0;
    v60 = &unk_180042775;
    v59 = 2;
    v61 = 80;
    v62 = 1;
    LODWORD(v55) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
LABEL_76:
    v23 = WPP_GLOBAL_Control;
LABEL_77:
    v33 = v52;
    goto LABEL_78;
  }
  v33 = v52;
LABEL_78:
  if ( !*((_QWORD *)this + 1) )
  {
    if ( v23 == (struct _GUID *)&WPP_GLOBAL_Control || (v23[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v34 = *(_QWORD *)&v23[1].Data1;
    v35 = 32;
    goto LABEL_137;
  }
  v41 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v56[0] = *(unsigned __int8 *)(v41 + 80);
  v56[2] = GetSystemMetrics(67) != 0;
  v56[3] = *(_DWORD *)(v41 + 84);
  v42 = *(_DWORD *)(v41 + 92);
  v43 = *((_QWORD *)this + 1);
  v56[4] = v42;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v10 = 2;
  }
  else
  {
    v45 = *(_DWORD *)(v43 + 8);
    if ( v45 != -1 )
    {
      if ( ((4 << v45) & ManualOverride) != 0 )
        v10 = 2;
      else
        v10 = ManualOverride & 1;
    }
  }
  v56[1] = v10;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v47 = (__int64 *)*((_QWORD *)this + 1);
  v14 = IsEnabled == 0;
  v48 = *v47;
  if ( v14 )
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 48))(v47, v56);
  else
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 8))(v47, v56);
  v50 = v49 != 0;
  if ( !v33 && (*((_DWORD *)this + 5) || !v50) )
  {
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v34 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
    v35 = 34;
LABEL_137:
    WPP_SF_sS(
      v34,
      v35,
      (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 566);
    return 0LL;
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      33,
      (unsigned int)&WPP_46032f1f096d379ab1372af41dd32552_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 566);
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
