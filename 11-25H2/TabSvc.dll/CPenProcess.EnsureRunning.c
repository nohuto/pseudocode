/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ
 *     ?GetManualOverride@@YAKXZ
 *     ?IsShuttingDown@CPenSession@@QEBA_NXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_sd
 *     WPP_SF_sdS
 *     WPP_SF_sS
 *     WPP_SF_sSdS
 */

__int64 __fastcall CPenProcess::EnsureRunning(
        CPenProcess *this,
        const struct CPenProcessStartInfo *a2,
        __int64 a3,
        int a4)
{
  __int64 v4; // rax
  const unsigned __int16 *v5; // r15
  int v9; // esi
  const struct _TraceLoggingMetadata_t *v10; // r9
  __int64 v11; // rbx
  const BYTE *v12; // rcx
  __int64 v13; // rax
  bool v14; // zf
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  DWORD LastError; // eax
  struct _GUID *v23; // r10
  unsigned int v24; // edx
  const BYTE *v25; // rdi
  int v26; // ebx
  __int64 v27; // rcx
  __int64 v28; // rax
  const BYTE *v29; // rax
  unsigned int v30; // ebx
  DWORD v31; // r12d
  __int64 v32; // rcx
  unsigned __int16 v33; // dx
  const BYTE *v34; // rax
  unsigned int v35; // ebx
  const BYTE *v36; // rax
  int v37; // ebx
  void *v38; // rcx
  const BYTE *v39; // rdi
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
  bool v50; // bl
  __int64 v51; // r8
  __int64 v52; // r9
  CPenSession *v53; // rcx
  const char *v54; // rax
  ULONG UserDataCount[2]; // [rsp+20h] [rbp-E0h]
  DWORD v56; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v58; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR v59; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v60; // [rsp+60h] [rbp-A0h]
  unsigned int v61; // [rsp+64h] [rbp-9Ch] BYREF
  const char *v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+70h] [rbp-90h] BYREF
  int v64; // [rsp+74h] [rbp-8Ch] BYREF
  unsigned int v65; // [rsp+78h] [rbp-88h] BYREF
  const char *v66; // [rsp+80h] [rbp-80h] BYREF
  const BYTE *v67; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v69[6]; // [rsp+A0h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR v70; // [rsp+B8h] [rbp-48h] BYREF
  void *v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D4h] [rbp-2Ch]
  const BYTE *v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  _EVENT_DATA_DESCRIPTOR v76; // [rsp+F0h] [rbp-10h] BYREF
  void *v77; // [rsp+100h] [rbp+0h]
  int v78; // [rsp+108h] [rbp+8h]
  int v79; // [rsp+10Ch] [rbp+Ch]
  const BYTE *v80; // [rsp+110h] [rbp+10h]
  int v81; // [rsp+118h] [rbp+18h]
  int v82; // [rsp+11Ch] [rbp+1Ch]
  const char *v83; // [rsp+120h] [rbp+20h]
  __int64 v84; // [rsp+128h] [rbp+28h]
  _EVENT_DATA_DESCRIPTOR v85; // [rsp+130h] [rbp+30h] BYREF
  void *v86; // [rsp+140h] [rbp+40h]
  int v87; // [rsp+148h] [rbp+48h]
  int v88; // [rsp+14Ch] [rbp+4Ch]
  const BYTE *v89; // [rsp+150h] [rbp+50h]
  int v90; // [rsp+158h] [rbp+58h]
  int v91; // [rsp+15Ch] [rbp+5Ch]
  int *v92; // [rsp+160h] [rbp+60h]
  __int64 v93; // [rsp+168h] [rbp+68h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+170h] [rbp+70h] BYREF
  void *v95; // [rsp+180h] [rbp+80h]
  int v96; // [rsp+188h] [rbp+88h]
  int v97; // [rsp+18Ch] [rbp+8Ch]
  int *v98; // [rsp+190h] [rbp+90h]
  __int64 v99; // [rsp+198h] [rbp+98h]
  const BYTE *v100; // [rsp+1A0h] [rbp+A0h]
  int v101; // [rsp+1A8h] [rbp+A8h]
  int v102; // [rsp+1ACh] [rbp+ACh]
  int *v103; // [rsp+1B0h] [rbp+B0h]
  __int64 v104; // [rsp+1B8h] [rbp+B8h]

  v4 = *((_QWORD *)this + 2);
  v5 = L"(unknown)";
  v56 = a3;
  if ( v4 )
  {
    v5 = *(const unsigned __int16 **)(v4 + 544);
  }
  v9 = 0;
  v10 = &TraceLoggingMetadata;
  v11 = -1LL;
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v63 = *((_DWORD *)this + 275);
    v64 = *((_DWORD *)this + 12);
    v103 = &v63;
    v104 = 4LL;
    if ( v5 )
    {
      v12 = (const BYTE *)v5;
      v13 = -1LL;
      do
      {
        v14 = v5[++v13] == 0;
      }
      while ( !v14 );
      v15 = 2 * v13 + 2;
    }
    else
    {
      v12 = &Class;
      v15 = 2;
    }
    v101 = v15;
    v100 = v12;
    v98 = &v64;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_18004B1D0;
    v102 = 0;
    v99 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    UserData.Size = *(unsigned __int16 *)off_18004B1D0;
    v95 = &unk_1800448F3;
    UserData.Reserved = 2;
    v96 = 72;
    v97 = 1;
    v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
    a3 = v56;
  }
  if ( a2 )
  {
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)a2;
    *((_QWORD *)this + 5) = *((_QWORD *)a2 + 2);
  }
  if ( !*((_QWORD *)this + 138) )
  {
    if ( *((_QWORD *)this + 141) )
    {
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x1Fu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v39 = (const BYTE *)this + 574;
        if ( v39 )
        {
          do
          {
            v14 = *(_WORD *)&v39[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v40 = 2 * v11 + 2;
        }
        else
        {
          v39 = &Class;
          v40 = 2;
        }
        *(_DWORD *)&v59.Level = 5;
        v70.Ptr = (ULONGLONG)off_18004B1D0;
        v74 = v39;
        v75 = v40;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v70.Size = *(unsigned __int16 *)off_18004B1D0;
        v71 = &unk_180044AD0;
        v70.Reserved = 2;
        v72 = 74;
        v73 = 1;
        v58 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, &v70);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 274) == 3 && !(_DWORD)a3 )
    {
      return 0LL;
    }
    v31 = v56;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)this;
  v61 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, unsigned int *, __int64, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v61,
          a3,
          v10) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      UserDataCount[0] = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        0x17u,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::EnsureRunning",
        *(_QWORD *)UserDataCount);
    }
    if ( (unsigned int)dword_18004B1C8 > 5
      && (qword_18004B1D8 & 0x4000000) != 0
      && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      LastError = GetLastError();
      v75 = 4LL;
      v56 = LastError;
      *(_DWORD *)&v59.Id = 184549376;
      v74 = (const BYTE *)&v56;
      *(_DWORD *)&v59.Level = 5;
      v70.Ptr = (ULONGLONG)off_18004B1D0;
      v59.Keyword = 0x4000000LL;
      v70.Size = *(unsigned __int16 *)off_18004B1D0;
      v71 = &unk_180044EA0;
      v70.Reserved = 2;
      v72 = 64;
      v73 = 1;
      v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, &v70);
      return 0LL;
    }
    return 0LL;
  }
  v23 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      v17,
      v19,
      v20,
      (const wchar_t *)this + 26,
      v61,
      (const wchar_t *)this + 287);
    v23 = WPP_GLOBAL_Control;
  }
  v24 = v61;
  switch ( v61 )
  {
    case 0x103u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x19u,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v84 = 21LL;
        v83 = "Process still active";
        v25 = (const BYTE *)this + 574;
        if ( v25 )
        {
          do
          {
            v14 = *(_WORD *)&v25[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v26 = 2 * v11 + 2;
        }
        else
        {
          v25 = &Class;
          v26 = 2;
        }
        *(_DWORD *)&v59.Level = 5;
        v76.Ptr = (ULONGLONG)off_18004B1D0;
        v80 = v25;
        v81 = v26;
        v82 = 0;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v76.Size = *(unsigned __int16 *)off_18004B1D0;
        v77 = &unk_180044A8A;
        v76.Reserved = 2;
        v78 = 58;
        v79 = 1;
        v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 4u, &v76);
      }
      return 1LL;
    case 0x16u:
    case 0x40010004u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Au,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v58 = *((_DWORD *)this + 275);
        v62 = "Process exited due to end of session";
        *(_QWORD *)&v59.Id = (char *)this + 574;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v18,
          byte_18004497E,
          v19,
          v20,
          (const BYTE **)&v59,
          (const unsigned __int16 **)&v62,
          (__int64)&v58);
      }
      *((_DWORD *)this + 274) = 3;
      v38 = (void *)*((_QWORD *)this + 138);
      if ( v38 )
      {
        CloseHandle(v38);
        *((_QWORD *)this + 138) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 141);
      v31 = v56;
      *((_DWORD *)this + 275) = 0;
      if ( !v31 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_119:
      v23 = WPP_GLOBAL_Control;
      goto LABEL_63;
    case 0x17u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Bu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v57 = *((_DWORD *)this + 275);
        v66 = "Process already running.";
        v67 = (const BYTE *)this + 574;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v18,
          byte_18004497E,
          v19,
          v20,
          &v67,
          (const unsigned __int16 **)&v66,
          (__int64)&v57);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      v27 = *((_QWORD *)this + 2);
      *((_DWORD *)this + 275) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v27 + 24LL))(v27) )
      {
        return 0LL;
      }
      v28 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 141) = v28;
      if ( v28 )
      {
        return 1LL;
      }
      v23 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          0x1Cu,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
        v23 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_62;
      }
      v29 = (const BYTE *)this + 574;
      if ( this == (CPenProcess *)-574LL )
      {
        v29 = &Class;
        v30 = 2;
      }
      else
      {
        do
        {
          v14 = *(_WORD *)&v29[2 * v11++ + 2] == 0;
        }
        while ( !v14 );
        v30 = 2 * v11 + 2;
      }
      v74 = v29;
      *(_DWORD *)&v59.Level = 5;
      v70.Ptr = (ULONGLONG)off_18004B1D0;
      v75 = v30;
      *(_DWORD *)&v59.Id = 184549376;
      v59.Keyword = 0x4000000LL;
      v70.Size = *(unsigned __int16 *)off_18004B1D0;
      v71 = &unk_180044A34;
      v70.Reserved = 2;
      v72 = 74;
      v73 = 1;
      v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, &v70);
      goto LABEL_61;
    case 0x18u:
      if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&v23[1].Data1,
          0x1Du,
          (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          "PENSERVICE_CPenProcess::EnsureRunning",
          (const wchar_t *)this + 287);
      }
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v34 = (const BYTE *)this + 574;
        if ( this == (CPenProcess *)-574LL )
        {
          v34 = &Class;
          v35 = 2;
        }
        else
        {
          do
          {
            v14 = *(_WORD *)&v34[2 * v11++ + 2] == 0;
          }
          while ( !v14 );
          v35 = 2 * v11 + 2;
        }
        v74 = v34;
        *(_DWORD *)&v59.Level = 5;
        v70.Ptr = (ULONGLONG)off_18004B1D0;
        v75 = v35;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v70.Size = *(unsigned __int16 *)off_18004B1D0;
        v71 = &unk_180044947;
        v70.Reserved = 2;
        v72 = 54;
        v73 = 1;
        v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, &v70);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      *((_DWORD *)this + 275) = 0;
      if ( !a4 )
      {
        return 0LL;
      }
LABEL_61:
      v23 = WPP_GLOBAL_Control;
LABEL_62:
      v31 = v56;
      goto LABEL_63;
  }
  if ( v23 != (struct _GUID *)&WPP_GLOBAL_Control && (v23[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v23[1].Data1, v61, v19, v20, v61, (const wchar_t *)this + 287);
    v24 = v61;
    v23 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 <= 5 )
  {
    goto LABEL_62;
  }
  if ( (qword_18004B1D8 & 0x4000000) != 0 )
  {
    if ( (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v36 = (const BYTE *)this + 574;
      v65 = v24;
      v92 = (int *)&v65;
      v93 = 4LL;
      if ( this == (CPenProcess *)-574LL )
      {
        v36 = &Class;
        v37 = 2;
      }
      else
      {
        do
        {
          v14 = *(_WORD *)&v36[2 * v11++ + 2] == 0;
        }
        while ( !v14 );
        v37 = 2 * v11 + 2;
      }
      v89 = v36;
      *(_DWORD *)&v59.Level = 5;
      v85.Ptr = (ULONGLONG)off_18004B1D0;
      v90 = v37;
      v91 = 0;
      *(_DWORD *)&v59.Id = 184549376;
      v59.Keyword = 0x4000000LL;
      v85.Size = *(unsigned __int16 *)off_18004B1D0;
      v86 = &unk_180044C1F;
      v85.Reserved = 2;
      v87 = 80;
      v88 = 1;
      v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 4u, &v85);
      v23 = WPP_GLOBAL_Control;
    }
    goto LABEL_62;
  }
  v31 = v56;
LABEL_63:
  if ( !*((_QWORD *)this + 2) )
  {
    if ( v23 == (struct _GUID *)&WPP_GLOBAL_Control || (v23[1].Data4[4] & 0x10) == 0 )
    {
      return 0LL;
    }
    v32 = *(_QWORD *)&v23[1].Data1;
    v33 = 32;
    goto LABEL_154;
  }
  v41 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v69[0] = *(unsigned __int8 *)(v41 + 80);
  v69[2] = GetSystemMetrics(67) != 0;
  v69[3] = *(_DWORD *)(v41 + 84);
  v42 = *(_DWORD *)(v41 + 92);
  v43 = *((_QWORD *)this + 2);
  v69[4] = v42;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v9 = 2;
  }
  else
  {
    v45 = *(_DWORD *)(v43 + 8);
    if ( v45 != -1 )
    {
      if ( ((4 << v45) & ManualOverride) != 0 )
      {
        v9 = 2;
      }
      else
      {
        v9 = ManualOverride & 1;
      }
    }
  }
  v69[1] = v9;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v47 = (__int64 *)*((_QWORD *)this + 2);
  v14 = IsEnabled == 0;
  v48 = *v47;
  if ( v14 )
  {
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 48))(v47, v69);
  }
  else
  {
    v49 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v48 + 8))(v47, v69);
  }
  v50 = v49 != 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v53 = (CPenSession *)*((_QWORD *)this + 1);
    if ( !v53 )
    {
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_150;
      }
      v54 = "Session is unavailable";
      goto LABEL_144;
    }
    if ( v31 )
    {
      goto LABEL_156;
    }
    if ( *((_DWORD *)this + 7) )
    {
      goto LABEL_149;
    }
    if ( v50 && CPenSession::IsShuttingDown(v53) )
    {
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_150;
      }
      v54 = "Session is shutting down";
LABEL_144:
      *(_QWORD *)&v59.Id = v54;
      v58 = *((_DWORD *)this + 12);
      v62 = (const char *)v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)v53,
        byte_180044B1B,
        v51,
        v52,
        (__int64)&v58,
        (const BYTE **)&v62,
        (const unsigned __int16 **)&v59);
      goto LABEL_150;
    }
  }
  else if ( v31 )
  {
    goto LABEL_156;
  }
  if ( *((_DWORD *)this + 7) || !v50 )
  {
LABEL_149:
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      {
        return 0LL;
      }
      v32 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
      v33 = 34;
LABEL_154:
      WPP_SF_sS(
        v32,
        v33,
        (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        "PENSERVICE_CPenProcess::EnsureRunning",
        (const wchar_t *)this + 287);
      return 0LL;
    }
LABEL_150:
    CPenProcess::CleanupExitedProcess(this);
    return 0LL;
  }
LABEL_156:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x21u,
      (__int64)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      "PENSERVICE_CPenProcess::EnsureRunning",
      (const wchar_t *)this + 287);
  }
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
