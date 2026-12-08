/*
 * XREFs of ?Initialize@CPenSession@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_sd
 */

// Hidden C++ exception states: #wind=4
_BOOL8 __fastcall CPenSession::Initialize(CPenSession *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  const unsigned __int16 *v7; // rdx
  signed int LogonSessionSid; // esi
  const unsigned __int16 *v9; // rdx
  unsigned __int16 *v10; // rax
  __int64 v11; // rbx
  unsigned __int16 *v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r8
  HANDLE EventInSession; // rax
  signed int v16; // eax
  const unsigned __int16 *v17; // rdx
  unsigned __int16 *v18; // rax
  unsigned __int16 *v19; // rax
  __int64 v20; // r8
  HANDLE v21; // rax
  signed int v22; // eax
  const unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // rax
  __int64 v25; // r8
  HANDLE v26; // rax
  signed int v27; // eax
  const unsigned __int16 *v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rax
  __int64 v31; // r8
  HANDLE v32; // rax
  signed int v33; // eax
  const unsigned __int16 *v34; // rdx
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rax
  __int64 v37; // r8
  HANDLE v38; // rax
  signed int v39; // eax
  const unsigned __int16 *v40; // rdx
  unsigned __int16 *v41; // rax
  unsigned __int16 *v42; // rax
  __int64 v43; // r8
  HANDLE v44; // rax
  signed int v45; // eax
  const unsigned __int16 *v46; // rdx
  unsigned __int16 *v47; // rax
  unsigned __int16 *v48; // rax
  __int64 v49; // r8
  HANDLE v50; // rax
  signed int v51; // eax
  int v52[2]; // [rsp+20h] [rbp-38h]
  DWORD LastError; // [rsp+20h] [rbp-38h]
  __int64 v54; // [rsp+38h] [rbp-20h] BYREF
  __int64 v55; // [rsp+40h] [rbp-18h]
  __int16 v56; // [rsp+48h] [rbp-10h]
  HLOCAL hMem; // [rsp+A0h] [rbp+48h] BYREF
  HLOCAL v58; // [rsp+A8h] [rbp+50h] BYREF
  HANDLE phToken; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int16 *v60; // [rsp+B8h] [rbp+60h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v52[0] = *((_DWORD *)this + 3);
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xAu,
      (__int64)&WPP_766d9c485f0b376a701ba301a5edcd47_Traceguids,
      "PENSERVICE_CPenSession::Initialize");
  }
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_180044F2A);
  }
  phToken = 0LL;
  if ( !WTSQueryUserToken(*((_DWORD *)this + 3), &phToken) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xBu,
        (__int64)&WPP_766d9c485f0b376a701ba301a5edcd47_Traceguids,
        "PENSERVICE_CPenSession::Initialize",
        LastError);
    }
    if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
    {
      LODWORD(hMem) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v3,
        byte_180044EE1,
        v4,
        v5,
        (__int64)&hMem);
    }
    return 0LL;
  }
  v58 = 0LL;
  LogonSessionSid = GetLogonSessionSid(phToken, (LPWSTR *)&v58);
  if ( LogonSessionSid >= 0 )
  {
    if ( !*((_QWORD *)this + 6) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v9);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v10 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v10;
      v60 = v10;
      if ( !v10 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v10);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      v12 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)2);
      v13 = (__int64)v12;
      if ( !v12 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v12);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_136;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_139;
      }
      EventInSession = CreateEventInSession(
                         *((_DWORD *)this + 3),
                         L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                         v14,
                         0,
                         v52[0],
                         hMem);
      *((_QWORD *)this + 6) = EventInSession;
      if ( !EventInSession )
      {
        v16 = GetLastError();
        LogonSessionSid = v16;
        if ( v16 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v16 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
          goto LABEL_139;
        }
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( !*((_QWORD *)this + 7) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v17);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v18 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v18;
      v60 = v18;
      if ( !v18 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v18);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      v19 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)0x100000);
      v13 = (__int64)v19;
      if ( !v19 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v19);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_136;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_139;
      }
      v21 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
              v20,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 7) = v21;
      if ( !v21 )
      {
        v22 = GetLastError();
        LogonSessionSid = v22;
        if ( v22 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v22 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
          goto LABEL_139;
        }
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( !*((_QWORD *)this + 10) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v23);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v24 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v24;
      v60 = v24;
      if ( !v24 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v24);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_63;
      }
      v26 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
              v25,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 10) = v26;
      if ( !v26 )
      {
        v27 = GetLastError();
        LogonSessionSid = v27;
        if ( v27 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v27 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
LABEL_63:
          LocalFree(hMem);
LABEL_132:
          operator delete[](v11);
LABEL_18:
          operator delete(v54);
          goto LABEL_146;
        }
      }
      LocalFree(hMem);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( !*((_QWORD *)this + 12) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v28);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v29 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v29;
      v60 = v29;
      if ( !v29 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v29);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      v30 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)2);
      v13 = (__int64)v30;
      if ( !v30 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v30);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_136;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_139;
      }
      v32 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
              v31,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 12) = v32;
      if ( !v32 )
      {
        v33 = GetLastError();
        LogonSessionSid = v33;
        if ( v33 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v33 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
          goto LABEL_139;
        }
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( !*((_QWORD *)this + 13) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v34);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v35 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v35;
      v60 = v35;
      if ( !v35 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v35);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      v36 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)2);
      v13 = (__int64)v36;
      if ( !v36 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v36);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_136;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_139;
      }
      v38 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
              v37,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 13) = v38;
      if ( !v38 )
      {
        v39 = GetLastError();
        LogonSessionSid = v39;
        if ( v39 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v39 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
          goto LABEL_139;
        }
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v40);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_18;
      }
      v41 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = (__int64)v41;
      v60 = v41;
      if ( !v41 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_132;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v41);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_132;
      }
      v42 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)2);
      v13 = (__int64)v42;
      if ( !v42 )
      {
        LogonSessionSid = -2147024882;
        goto LABEL_136;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v42);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_136;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
      if ( LogonSessionSid < 0 )
      {
        goto LABEL_139;
      }
      v44 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
              v43,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 14) = v44;
      if ( !v44 )
      {
        v45 = GetLastError();
        LogonSessionSid = v45;
        if ( v45 > 0 )
        {
          LogonSessionSid = (unsigned __int16)v45 | 0x80070000;
        }
        if ( LogonSessionSid < 0 )
        {
          goto LABEL_139;
        }
      }
      LocalFree(hMem);
      operator delete[](v13);
      operator delete[](v11);
      operator delete(v54);
    }
    if ( *((_QWORD *)this + 15) )
    {
LABEL_145:
      LogonSessionSid = (*(unsigned int (__fastcall **)(CPenSession *))(*(_QWORD *)this + 8LL))(this) == 0
                      ? 0x80004005
                      : 0;
      goto LABEL_146;
    }
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0;
    LogonSessionSid = StringSd::SetOwner((StringSd *)&v54, v7);
    if ( LogonSessionSid < 0 )
    {
      goto LABEL_18;
    }
    LogonSessionSid = StringSd::SetGroup((StringSd *)&v54, v46);
    if ( LogonSessionSid < 0 )
    {
      goto LABEL_18;
    }
    v47 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
    v11 = (__int64)v47;
    v60 = v47;
    if ( !v47 )
    {
      LogonSessionSid = -2147024882;
      goto LABEL_132;
    }
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v47);
    if ( LogonSessionSid < 0 )
    {
      goto LABEL_132;
    }
    v48 = StringAce::Allow((StringAce *)v58, (const unsigned __int16 *)2);
    v13 = (__int64)v48;
    if ( !v48 )
    {
      LogonSessionSid = -2147024882;
LABEL_136:
      operator delete[](v13);
      goto LABEL_132;
    }
    LogonSessionSid = StringSd::AddDaclAce((StringSd *)&v54, v48);
    if ( LogonSessionSid < 0 )
    {
      goto LABEL_136;
    }
    hMem = 0LL;
    LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&v54, &hMem);
    if ( LogonSessionSid >= 0 )
    {
      v50 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
              v49,
              0,
              v52[0],
              hMem);
      *((_QWORD *)this + 15) = v50;
      if ( v50 )
      {
        goto LABEL_144;
      }
      v51 = GetLastError();
      LogonSessionSid = v51;
      if ( v51 > 0 )
      {
        LogonSessionSid = (unsigned __int16)v51 | 0x80070000;
      }
      if ( LogonSessionSid >= 0 )
      {
LABEL_144:
        LocalFree(hMem);
        operator delete[](v13);
        operator delete[](v11);
        operator delete(v54);
        goto LABEL_145;
      }
    }
LABEL_139:
    LocalFree(hMem);
    goto LABEL_136;
  }
LABEL_146:
  if ( phToken )
  {
    CloseHandle(phToken);
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    v52[0] = LogonSessionSid;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xCu,
      (__int64)&WPP_766d9c485f0b376a701ba301a5edcd47_Traceguids,
      "PENSERVICE_CPenSession::Initialize",
      *(_QWORD *)v52);
  }
  LocalFree(v58);
  return LogonSessionSid >= 0;
}
