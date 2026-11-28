/*
 * XREFs of ?Initialize@CPenSession@@UEAAHXZ @ 0x1800330E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800014A0 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002A70 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?SetOwner@StringSd@@QEAAJPEBG@Z @ 0x18000F250 (-SetOwner@StringSd@@QEAAJPEBG@Z.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18000F490 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z @ 0x180010000 (-GetSecurityDescriptor@StringSd@@QEAAJPEAPEAX@Z.c)
 *     ?GetLogonSessionSid@@YAJPEAXPEAPEAG@Z @ 0x180014D24 (-GetLogonSessionSid@@YAJPEAXPEAPEAG@Z.c)
 *     ?SetGroup@StringSd@@QEAAJPEBG@Z @ 0x180015238 (-SetGroup@StringSd@@QEAAJPEBG@Z.c)
 *     ?AddDaclAce@StringSd@@QEAAJPEBG@Z @ 0x1800153B0 (-AddDaclAce@StringSd@@QEAAJPEBG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX@Z @ 0x18001608C (--3@YAXPEAX@Z.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180038010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int16 *v11; // rbx
  unsigned __int16 *v12; // rcx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rcx
  __int64 v16; // r8
  HANDLE EventInSession; // rax
  signed int LastError; // eax
  const unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rbx
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rdi
  unsigned __int16 *v24; // rcx
  __int64 v25; // r8
  HANDLE v26; // rax
  signed int v27; // eax
  const unsigned __int16 *v28; // rdx
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rbx
  __int64 v31; // r8
  HANDLE v32; // rax
  signed int v33; // eax
  const unsigned __int16 *v34; // rdx
  unsigned __int16 *v35; // rax
  unsigned __int16 *v36; // rbx
  unsigned __int16 *v37; // rax
  unsigned __int16 *v38; // rdi
  unsigned __int16 *v39; // rcx
  __int64 v40; // r8
  HANDLE v41; // rax
  signed int v42; // eax
  const unsigned __int16 *v43; // rdx
  unsigned __int16 *v44; // rax
  unsigned __int16 *v45; // rbx
  unsigned __int16 *v46; // rax
  unsigned __int16 *v47; // rdi
  unsigned __int16 *v48; // rcx
  __int64 v49; // r8
  HANDLE v50; // rax
  signed int v51; // eax
  const unsigned __int16 *v52; // rdx
  unsigned __int16 *v53; // rax
  unsigned __int16 *v54; // rbx
  unsigned __int16 *v55; // rax
  unsigned __int16 *v56; // rdi
  unsigned __int16 *v57; // rcx
  __int64 v58; // r8
  HANDLE v59; // rax
  signed int v60; // eax
  const unsigned __int16 *v61; // rdx
  unsigned __int16 *v62; // rax
  unsigned __int16 *v63; // rbx
  unsigned __int16 *v64; // rax
  unsigned __int16 *v65; // rdi
  unsigned __int16 *v66; // rcx
  __int64 v67; // r8
  HANDLE v68; // rax
  signed int v69; // eax
  int v70; // [rsp+20h] [rbp-38h]
  void *Block; // [rsp+38h] [rbp-20h] BYREF
  __int64 v72; // [rsp+40h] [rbp-18h]
  __int16 v73; // [rsp+48h] [rbp-10h]
  HLOCAL hMem; // [rsp+A0h] [rbp+48h] BYREF
  HLOCAL v75; // [rsp+A8h] [rbp+50h] BYREF
  HANDLE phToken; // [rsp+B0h] [rbp+58h] BYREF
  unsigned __int16 *v77; // [rsp+B8h] [rbp+60h]

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v70 = *((_DWORD *)this + 3);
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      10LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::Initialize");
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (__int64)&unk_180042AD1);
  phToken = 0LL;
  if ( !WTSQueryUserToken(*((_DWORD *)this + 3), &phToken) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    {
      GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        11LL,
        (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
        (__int64)"PENSERVICE_CPenSession::Initialize");
    }
    if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    {
      LODWORD(hMem) = GetLastError();
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v3,
        byte_180042A88,
        v4,
        v5,
        (__int64)&hMem);
    }
    return 0LL;
  }
  v75 = 0LL;
  LogonSessionSid = GetLogonSessionSid(phToken, (LPWSTR *)&v75);
  if ( LogonSessionSid >= 0 )
  {
    if ( !*((_QWORD *)this + 5) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v9);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v10 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v11 = v10;
      v77 = v10;
      if ( !v10 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
LABEL_137:
        operator delete(v12);
LABEL_18:
        operator delete(Block);
        goto LABEL_153;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v10);
      if ( LogonSessionSid < 0 )
      {
LABEL_23:
        v12 = v11;
        goto LABEL_137;
      }
      v13 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)2);
      v14 = v13;
      if ( !v13 )
      {
        LogonSessionSid = -2147024882;
        v15 = 0LL;
LABEL_26:
        operator delete(v15);
        goto LABEL_23;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v13);
      if ( LogonSessionSid < 0 )
      {
LABEL_28:
        v15 = v14;
        goto LABEL_26;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_30;
      EventInSession = CreateEventInSession(
                         *((_DWORD *)this + 3),
                         L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request",
                         v16,
                         0,
                         v70,
                         hMem);
      *((_QWORD *)this + 5) = EventInSession;
      if ( !EventInSession )
      {
        LastError = GetLastError();
        LogonSessionSid = LastError;
        if ( LastError > 0 )
          LogonSessionSid = (unsigned __int16)LastError | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_30:
          LocalFree(hMem);
          goto LABEL_28;
        }
      }
      LocalFree(hMem);
      operator delete(v14);
      operator delete(v11);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 6) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v19);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v20 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v21 = v20;
      v77 = v20;
      if ( !v20 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v20);
      if ( LogonSessionSid < 0 )
      {
LABEL_43:
        v12 = v21;
        goto LABEL_137;
      }
      v22 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)0x100000);
      v23 = v22;
      if ( !v22 )
      {
        LogonSessionSid = -2147024882;
        v24 = 0LL;
LABEL_46:
        operator delete(v24);
        goto LABEL_43;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v22);
      if ( LogonSessionSid < 0 )
      {
LABEL_48:
        v24 = v23;
        goto LABEL_46;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_50;
      v26 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-show",
              v25,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 6) = v26;
      if ( !v26 )
      {
        v27 = GetLastError();
        LogonSessionSid = v27;
        if ( v27 > 0 )
          LogonSessionSid = (unsigned __int16)v27 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_50:
          LocalFree(hMem);
          goto LABEL_48;
        }
      }
      LocalFree(hMem);
      operator delete(v23);
      operator delete(v21);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 9) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v28);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v29 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v30 = v29;
      v77 = v29;
      if ( !v29 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v29);
      if ( LogonSessionSid < 0 )
      {
LABEL_63:
        v12 = v30;
        goto LABEL_137;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_65;
      v32 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-uds",
              v31,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 9) = v32;
      if ( !v32 )
      {
        v33 = GetLastError();
        LogonSessionSid = v33;
        if ( v33 > 0 )
          LogonSessionSid = (unsigned __int16)v33 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_65:
          LocalFree(hMem);
          goto LABEL_63;
        }
      }
      LocalFree(hMem);
      operator delete(v30);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 11) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v34);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v35 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v36 = v35;
      v77 = v35;
      if ( !v35 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v35);
      if ( LogonSessionSid < 0 )
      {
LABEL_78:
        v12 = v36;
        goto LABEL_137;
      }
      v37 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)2);
      v38 = v37;
      if ( !v37 )
      {
        LogonSessionSid = -2147024882;
        v39 = 0LL;
LABEL_81:
        operator delete(v39);
        goto LABEL_78;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v37);
      if ( LogonSessionSid < 0 )
      {
LABEL_83:
        v39 = v38;
        goto LABEL_81;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_85;
      v41 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-crashed",
              v40,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 11) = v41;
      if ( !v41 )
      {
        v42 = GetLastError();
        LogonSessionSid = v42;
        if ( v42 > 0 )
          LogonSessionSid = (unsigned __int16)v42 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_85:
          LocalFree(hMem);
          goto LABEL_83;
        }
      }
      LocalFree(hMem);
      operator delete(v38);
      operator delete(v36);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 12) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v43);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v44 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v45 = v44;
      v77 = v44;
      if ( !v44 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v44);
      if ( LogonSessionSid < 0 )
      {
LABEL_98:
        v12 = v45;
        goto LABEL_137;
      }
      v46 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)2);
      v47 = v46;
      if ( !v46 )
      {
        LogonSessionSid = -2147024882;
        v48 = 0LL;
LABEL_101:
        operator delete(v48);
        goto LABEL_98;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v46);
      if ( LogonSessionSid < 0 )
      {
LABEL_103:
        v48 = v47;
        goto LABEL_101;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_105;
      v50 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-digitizer",
              v49,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 12) = v50;
      if ( !v50 )
      {
        v51 = GetLastError();
        LogonSessionSid = v51;
        if ( v51 > 0 )
          LogonSessionSid = (unsigned __int16)v51 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_105:
          LocalFree(hMem);
          goto LABEL_103;
        }
      }
      LocalFree(hMem);
      operator delete(v47);
      operator delete(v45);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 13) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v52);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v53 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v54 = v53;
      v77 = v53;
      if ( !v53 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v53);
      if ( LogonSessionSid < 0 )
      {
LABEL_118:
        v12 = v54;
        goto LABEL_137;
      }
      v55 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)2);
      v56 = v55;
      if ( !v55 )
      {
        LogonSessionSid = -2147024882;
        v57 = 0LL;
LABEL_121:
        operator delete(v57);
        goto LABEL_118;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v55);
      if ( LogonSessionSid < 0 )
      {
LABEL_123:
        v57 = v56;
        goto LABEL_121;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_125;
      v59 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-NoDigitizer",
              v58,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 13) = v59;
      if ( !v59 )
      {
        v60 = GetLastError();
        LogonSessionSid = v60;
        if ( v60 > 0 )
          LogonSessionSid = (unsigned __int16)v60 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_125:
          LocalFree(hMem);
          goto LABEL_123;
        }
      }
      LocalFree(hMem);
      operator delete(v56);
      operator delete(v54);
      operator delete(Block);
    }
    if ( !*((_QWORD *)this + 14) )
    {
      Block = 0LL;
      v72 = 0LL;
      v73 = 0;
      LogonSessionSid = StringSd::SetOwner((StringSd *)&Block, v7);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      LogonSessionSid = StringSd::SetGroup((StringSd *)&Block, v61);
      if ( LogonSessionSid < 0 )
        goto LABEL_18;
      v62 = StringAce::Allow((StringAce *)L"SY", (const unsigned __int16 *)0x1F0003);
      v63 = v62;
      v77 = v62;
      if ( !v62 )
      {
        LogonSessionSid = -2147024882;
        v12 = 0LL;
        goto LABEL_137;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v62);
      if ( LogonSessionSid < 0 )
      {
LABEL_139:
        v12 = v63;
        goto LABEL_137;
      }
      v64 = StringAce::Allow((StringAce *)v75, (const unsigned __int16 *)2);
      v65 = v64;
      if ( !v64 )
      {
        LogonSessionSid = -2147024882;
        v66 = 0LL;
LABEL_142:
        operator delete(v66);
        goto LABEL_139;
      }
      LogonSessionSid = StringSd::AddDaclAce((StringSd *)&Block, v64);
      if ( LogonSessionSid < 0 )
      {
LABEL_144:
        v66 = v65;
        goto LABEL_142;
      }
      hMem = 0LL;
      LogonSessionSid = StringSd::GetSecurityDescriptor((LPCWSTR *)&Block, &hMem);
      if ( LogonSessionSid < 0 )
        goto LABEL_146;
      v68 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{958DA730-EDB5-43CE-8A56-776CCC5AB7E1}-request",
              v67,
              0,
              v70,
              hMem);
      *((_QWORD *)this + 14) = v68;
      if ( !v68 )
      {
        v69 = GetLastError();
        LogonSessionSid = v69;
        if ( v69 > 0 )
          LogonSessionSid = (unsigned __int16)v69 | 0x80070000;
        if ( LogonSessionSid < 0 )
        {
LABEL_146:
          LocalFree(hMem);
          goto LABEL_144;
        }
      }
      LocalFree(hMem);
      operator delete(v65);
      operator delete(v63);
      operator delete(Block);
    }
    LogonSessionSid = (*(unsigned int (__fastcall **)(CPenSession *))(*(_QWORD *)this + 8LL))(this) == 0
                    ? 0x80004005
                    : 0;
  }
LABEL_153:
  if ( phToken )
    CloseHandle(phToken);
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      12LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::Initialize");
  LocalFree(v75);
  return LogonSessionSid >= 0;
}
