/*
 * XREFs of ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180014190
 * Callers:
 *     ?StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProcessStartInfo@@@Z @ 0x180013BB0 (-StartPenProcessCore@CServiceModule@@QEAAXPEBVCPenProcessInfo@@PEAVCPenSession@@PEAXPEBUCPenProc.c)
 *     ?_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z @ 0x180029DD4 (-_ProcessScmEvent@CServiceModule@@IEAAJPEAUScmEvent@1@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000250C (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@@Z @ 0x1800026CC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJP.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?GetManualOverride@@YAKXZ @ 0x180012110 (-GetManualOverride@@YAKXZ.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800169C4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     WPP_SF_sS @ 0x180031630 (WPP_SF_sS.c)
 *     ?CleanupExitedProcess@CPenProcess@@AEAAXXZ @ 0x1800327BC (-CleanupExitedProcess@CPenProcess@@AEAAXXZ.c)
 *     WPP_SF_sSdS @ 0x18003496C (WPP_SF_sSdS.c)
 *     WPP_SF_sdS @ 0x180034A4C (WPP_SF_sdS.c)
 *     ?IsShuttingDown@CPenSession@@QEBA_NXZ @ 0x180035850 (-IsShuttingDown@CPenSession@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  char LastError; // al
  DWORD v22; // eax
  struct _GUID *v24; // r10
  int v25; // edx
  const BYTE *v26; // rdi
  int v27; // ebx
  __int64 v28; // rcx
  __int64 v29; // rax
  const BYTE *v30; // rax
  unsigned int v31; // ebx
  DWORD v32; // r12d
  __int64 v33; // rcx
  int v34; // edx
  const BYTE *v35; // rax
  unsigned int v36; // ebx
  const BYTE *v37; // rax
  int v38; // ebx
  void *v39; // rcx
  const BYTE *v40; // rdi
  unsigned int v41; // ebx
  __int64 v42; // rbx
  int v43; // eax
  __int64 v44; // rbx
  int ManualOverride; // eax
  int v46; // ecx
  char IsEnabled; // al
  __int64 *v48; // rcx
  __int64 v49; // rax
  int v50; // eax
  bool v51; // bl
  __int64 v52; // r8
  __int64 v53; // r9
  CPenSession *v54; // rcx
  const char *v55; // rax
  DWORD v56; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v57; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v58; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR v59; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v60; // [rsp+60h] [rbp-A0h]
  int v61; // [rsp+64h] [rbp-9Ch] BYREF
  const char *v62; // [rsp+68h] [rbp-98h] BYREF
  int v63; // [rsp+70h] [rbp-90h] BYREF
  int v64; // [rsp+74h] [rbp-8Ch] BYREF
  int v65; // [rsp+78h] [rbp-88h] BYREF
  const char *v66; // [rsp+80h] [rbp-80h] BYREF
  const BYTE *v67; // [rsp+88h] [rbp-78h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+90h] [rbp-70h] BYREF
  _DWORD v69[6]; // [rsp+A0h] [rbp-60h] BYREF
  void *v70; // [rsp+B8h] [rbp-48h] BYREF
  int v71; // [rsp+C0h] [rbp-40h]
  int v72; // [rsp+C4h] [rbp-3Ch]
  void *v73; // [rsp+C8h] [rbp-38h]
  int v74; // [rsp+D0h] [rbp-30h]
  int v75; // [rsp+D4h] [rbp-2Ch]
  const BYTE *v76; // [rsp+D8h] [rbp-28h]
  __int64 v77; // [rsp+E0h] [rbp-20h]
  void *v78; // [rsp+F0h] [rbp-10h] BYREF
  int v79; // [rsp+F8h] [rbp-8h]
  int v80; // [rsp+FCh] [rbp-4h]
  void *v81; // [rsp+100h] [rbp+0h]
  int v82; // [rsp+108h] [rbp+8h]
  int v83; // [rsp+10Ch] [rbp+Ch]
  const BYTE *v84; // [rsp+110h] [rbp+10h]
  int v85; // [rsp+118h] [rbp+18h]
  int v86; // [rsp+11Ch] [rbp+1Ch]
  const char *v87; // [rsp+120h] [rbp+20h]
  __int64 v88; // [rsp+128h] [rbp+28h]
  void *v89; // [rsp+130h] [rbp+30h] BYREF
  int v90; // [rsp+138h] [rbp+38h]
  int v91; // [rsp+13Ch] [rbp+3Ch]
  void *v92; // [rsp+140h] [rbp+40h]
  int v93; // [rsp+148h] [rbp+48h]
  int v94; // [rsp+14Ch] [rbp+4Ch]
  const BYTE *v95; // [rsp+150h] [rbp+50h]
  int v96; // [rsp+158h] [rbp+58h]
  int v97; // [rsp+15Ch] [rbp+5Ch]
  int *v98; // [rsp+160h] [rbp+60h]
  __int64 v99; // [rsp+168h] [rbp+68h]
  void *UserData; // [rsp+170h] [rbp+70h] BYREF
  int v101; // [rsp+178h] [rbp+78h]
  int v102; // [rsp+17Ch] [rbp+7Ch]
  void *v103; // [rsp+180h] [rbp+80h]
  int v104; // [rsp+188h] [rbp+88h]
  int v105; // [rsp+18Ch] [rbp+8Ch]
  int *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  const BYTE *v108; // [rsp+1A0h] [rbp+A0h]
  int v109; // [rsp+1A8h] [rbp+A8h]
  int v110; // [rsp+1ACh] [rbp+ACh]
  int *v111; // [rsp+1B0h] [rbp+B0h]
  __int64 v112; // [rsp+1B8h] [rbp+B8h]

  v4 = *((_QWORD *)this + 2);
  v5 = L"(unknown)";
  v56 = a3;
  if ( v4 )
    v5 = *(const unsigned __int16 **)(v4 + 544);
  v9 = 0;
  v10 = &TraceLoggingMetadata;
  v11 = -1LL;
  if ( (unsigned int)dword_18004B1C8 > 5
    && (qword_18004B1D8 & 0x4000000) != 0
    && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
  {
    v63 = *((_DWORD *)this + 275);
    v64 = *((_DWORD *)this + 12);
    v111 = &v63;
    v112 = 4LL;
    if ( v5 )
    {
      v12 = (const BYTE *)v5;
      v13 = -1LL;
      do
        v14 = v5[++v13] == 0;
      while ( !v14 );
      v15 = 2 * v13 + 2;
    }
    else
    {
      v12 = &Class;
      v15 = 2;
    }
    v109 = v15;
    v108 = v12;
    v106 = &v64;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18004B1D0;
    v110 = 0;
    v107 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x4000000LL;
    v101 = *(unsigned __int16 *)off_18004B1D0;
    v103 = &unk_1800448F3;
    v102 = 2;
    v104 = 72;
    v105 = 1;
    v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwEventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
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
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          31,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v40 = (const BYTE *)this + 574;
        if ( v40 )
        {
          do
            v14 = *(_WORD *)&v40[2 * v11++ + 2] == 0;
          while ( !v14 );
          v41 = 2 * v11 + 2;
        }
        else
        {
          v40 = &Class;
          v41 = 2;
        }
        *(_DWORD *)&v59.Level = 5;
        v70 = off_18004B1D0;
        v76 = v40;
        v77 = v41;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v71 = *(unsigned __int16 *)off_18004B1D0;
        v73 = &unk_180044AD0;
        v72 = 2;
        v74 = 74;
        v75 = 1;
        v58 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v70);
      }
      return 1LL;
    }
    if ( *((_DWORD *)this + 274) == 3 && !(_DWORD)a3 )
      return 0LL;
    v32 = v56;
    goto LABEL_119;
  }
  v16 = *(_QWORD *)this;
  v61 = 0;
  if ( !(*(unsigned int (__fastcall **)(CPenProcess *, int *, __int64, const struct _TraceLoggingMetadata_t *))(v16 + 72))(
          this,
          &v61,
          a3,
          v10) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        23,
        (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        LastError);
    }
    if ( (unsigned int)dword_18004B1C8 > 5
      && (qword_18004B1D8 & 0x4000000) != 0
      && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v22 = GetLastError();
      v77 = 4LL;
      v56 = v22;
      *(_DWORD *)&v59.Id = 184549376;
      v76 = (const BYTE *)&v56;
      *(_DWORD *)&v59.Level = 5;
      v70 = off_18004B1D0;
      v59.Keyword = 0x4000000LL;
      v71 = *(unsigned __int16 *)off_18004B1D0;
      v73 = &unk_180044EA0;
      v72 = 2;
      v74 = 64;
      v75 = 1;
      v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v70);
      return 0LL;
    }
    return 0LL;
  }
  v24 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sSdS(*(_QWORD *)&WPP_GLOBAL_Control[1].Data1, v17, v19, v20, (__int64)this + 52, v61, (__int64)this + 574);
    v24 = WPP_GLOBAL_Control;
  }
  v25 = v61;
  switch ( v61 )
  {
    case 259:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          25,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v88 = 21LL;
        v87 = "Process still active";
        v26 = (const BYTE *)this + 574;
        if ( v26 )
        {
          do
            v14 = *(_WORD *)&v26[2 * v11++ + 2] == 0;
          while ( !v14 );
          v27 = 2 * v11 + 2;
        }
        else
        {
          v26 = &Class;
          v27 = 2;
        }
        *(_DWORD *)&v59.Level = 5;
        v78 = off_18004B1D0;
        v84 = v26;
        v85 = v27;
        v86 = 0;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v79 = *(unsigned __int16 *)off_18004B1D0;
        v81 = &unk_180044A8A;
        v80 = 2;
        v82 = 58;
        v83 = 1;
        v60 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v78);
      }
      return 1LL;
    case 22:
    case 1073807364:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          26,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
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
      v39 = (void *)*((_QWORD *)this + 138);
      if ( v39 )
      {
        CloseHandle(v39);
        *((_QWORD *)this + 138) = 0LL;
      }
      SafeReleaseAndCloseMutex((void **)this + 141);
      v32 = v56;
      *((_DWORD *)this + 275) = 0;
      if ( !v32 )
      {
        (*(void (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 48LL))(this);
        return 0LL;
      }
LABEL_119:
      v24 = WPP_GLOBAL_Control;
      goto LABEL_63;
    case 23:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          27,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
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
      v28 = *((_QWORD *)this + 2);
      *((_DWORD *)this + 275) = 0;
      if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v28 + 24LL))(v28) )
        return 0LL;
      v29 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 64LL))(this);
      *((_QWORD *)this + 141) = v29;
      if ( v29 )
        return 1LL;
      v24 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      {
        WPP_SF_sS(
          *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
          28,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
        v24 = WPP_GLOBAL_Control;
      }
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_62;
      }
      v30 = (const BYTE *)this + 574;
      if ( this == (CPenProcess *)-574LL )
      {
        v30 = &Class;
        v31 = 2;
      }
      else
      {
        do
          v14 = *(_WORD *)&v30[2 * v11++ + 2] == 0;
        while ( !v14 );
        v31 = 2 * v11 + 2;
      }
      v76 = v30;
      *(_DWORD *)&v59.Level = 5;
      v70 = off_18004B1D0;
      v77 = v31;
      *(_DWORD *)&v59.Id = 184549376;
      v59.Keyword = 0x4000000LL;
      v71 = *(unsigned __int16 *)off_18004B1D0;
      v73 = &unk_180044A34;
      v72 = 2;
      v74 = 74;
      v75 = 1;
      v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v70);
      goto LABEL_61;
    case 24:
      if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
        WPP_SF_sS(
          *(_QWORD *)&v24[1].Data1,
          29,
          (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
          (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
          (__int64)this + 574);
      if ( (unsigned int)dword_18004B1C8 > 5
        && (qword_18004B1D8 & 0x4000000) != 0
        && (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
      {
        v35 = (const BYTE *)this + 574;
        if ( this == (CPenProcess *)-574LL )
        {
          v35 = &Class;
          v36 = 2;
        }
        else
        {
          do
            v14 = *(_WORD *)&v35[2 * v11++ + 2] == 0;
          while ( !v14 );
          v36 = 2 * v11 + 2;
        }
        v76 = v35;
        *(_DWORD *)&v59.Level = 5;
        v70 = off_18004B1D0;
        v77 = v36;
        *(_DWORD *)&v59.Id = 184549376;
        v59.Keyword = 0x4000000LL;
        v71 = *(unsigned __int16 *)off_18004B1D0;
        v73 = &unk_180044947;
        v72 = 2;
        v74 = 54;
        v75 = 1;
        v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v70);
      }
      SH<void *,SH_HANDLE>::Reset((void **)this + 138);
      *((_DWORD *)this + 275) = 0;
      if ( !a4 )
        return 0LL;
LABEL_61:
      v24 = WPP_GLOBAL_Control;
LABEL_62:
      v32 = v56;
      goto LABEL_63;
  }
  if ( v24 != (struct _GUID *)&WPP_GLOBAL_Control && (v24[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_sdS(*(_QWORD *)&v24[1].Data1, v61, v19, v20, v61, (__int64)this + 574);
    v25 = v61;
    v24 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)dword_18004B1C8 <= 5 )
    goto LABEL_62;
  if ( (qword_18004B1D8 & 0x4000000) != 0 )
  {
    if ( (qword_18004B1E0 & 0x4000000) == qword_18004B1E0 )
    {
      v37 = (const BYTE *)this + 574;
      v65 = v25;
      v98 = &v65;
      v99 = 4LL;
      if ( this == (CPenProcess *)-574LL )
      {
        v37 = &Class;
        v38 = 2;
      }
      else
      {
        do
          v14 = *(_WORD *)&v37[2 * v11++ + 2] == 0;
        while ( !v14 );
        v38 = 2 * v11 + 2;
      }
      v95 = v37;
      *(_DWORD *)&v59.Level = 5;
      v89 = off_18004B1D0;
      v96 = v38;
      v97 = 0;
      *(_DWORD *)&v59.Id = 184549376;
      v59.Keyword = 0x4000000LL;
      v90 = *(unsigned __int16 *)off_18004B1D0;
      v92 = &unk_180044C1F;
      v91 = 2;
      v93 = 80;
      v94 = 1;
      v57 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(RegHandle, &v59, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&v89);
      v24 = WPP_GLOBAL_Control;
    }
    goto LABEL_62;
  }
  v32 = v56;
LABEL_63:
  if ( !*((_QWORD *)this + 2) )
  {
    if ( v24 == (struct _GUID *)&WPP_GLOBAL_Control || (v24[1].Data4[4] & 0x10) == 0 )
      return 0LL;
    v33 = *(_QWORD *)&v24[1].Data1;
    v34 = 32;
    goto LABEL_154;
  }
  v42 = (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 32LL))(this);
  v69[0] = *(unsigned __int8 *)(v42 + 80);
  v69[2] = GetSystemMetrics(67) != 0;
  v69[3] = *(_DWORD *)(v42 + 84);
  v43 = *(_DWORD *)(v42 + 92);
  v44 = *((_QWORD *)this + 2);
  v69[4] = v43;
  ManualOverride = GetManualOverride();
  if ( ManualOverride == 2 )
  {
    v9 = 2;
  }
  else
  {
    v46 = *(_DWORD *)(v44 + 8);
    if ( v46 != -1 )
    {
      if ( ((4 << v46) & ManualOverride) != 0 )
        v9 = 2;
      else
        v9 = ManualOverride & 1;
    }
  }
  v69[1] = v9;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v48 = (__int64 *)*((_QWORD *)this + 2);
  v14 = IsEnabled == 0;
  v49 = *v48;
  if ( v14 )
    v50 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v49 + 48))(v48, v69);
  else
    v50 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(v49 + 8))(v48, v69);
  v51 = v50 != 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v54 = (CPenSession *)*((_QWORD *)this + 1);
    if ( !v54 )
    {
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_150;
      }
      v55 = "Session is unavailable";
      goto LABEL_144;
    }
    if ( v32 )
      goto LABEL_156;
    if ( *((_DWORD *)this + 7) )
      goto LABEL_149;
    if ( v51 && CPenSession::IsShuttingDown(v54) )
    {
      if ( (unsigned int)dword_18004B1C8 <= 5
        || (qword_18004B1D8 & 0x4000000) == 0
        || (qword_18004B1E0 & 0x4000000) != qword_18004B1E0 )
      {
        goto LABEL_150;
      }
      v55 = "Session is shutting down";
LABEL_144:
      *(_QWORD *)&v59.Id = v55;
      v58 = *((_DWORD *)this + 12);
      v62 = (const char *)v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
        (__int64)v54,
        byte_180044B1B,
        v52,
        v53,
        (__int64)&v58,
        (const BYTE **)&v62,
        (const unsigned __int16 **)&v59);
      goto LABEL_150;
    }
  }
  else if ( v32 )
  {
    goto LABEL_156;
  }
  if ( *((_DWORD *)this + 7) || !v51 )
  {
LABEL_149:
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
    {
      if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
        return 0LL;
      v33 = *(_QWORD *)&WPP_GLOBAL_Control[1].Data1;
      v34 = 34;
LABEL_154:
      WPP_SF_sS(
        v33,
        v34,
        (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
        (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
        (__int64)this + 574);
      return 0LL;
    }
LABEL_150:
    CPenProcess::CleanupExitedProcess(this);
    return 0LL;
  }
LABEL_156:
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sS(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      33,
      (unsigned int)&WPP_f886ffadde3a3e0cab7bc46efaff0626_Traceguids,
      (unsigned int)"PENSERVICE_CPenProcess::EnsureRunning",
      (__int64)this + 574);
  return (*(__int64 (__fastcall **)(CPenProcess *))(*(_QWORD *)this + 24LL))(this);
}
