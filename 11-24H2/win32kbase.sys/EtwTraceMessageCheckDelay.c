/*
 * XREFs of EtwTraceMessageCheckDelay
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@443AEBU?$_tlgWrapperByVal@$07@@35@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U1@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@G@@44443AEBU?$_tlgWrapperByVal@$07@@335@Z
 *     ?EtwpGetClassName@@YAJQEAUtagWND@@PEAU_UNICODE_STRING@@@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _tlgKeywordOn
 *     Is_GetTopLevelWindowSupported
 *     McTemplateK0qqqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqqzzzzqx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHwndEx
 */

void __fastcall EtwTraceMessageCheckDelay(struct tagTHREADINFO *a1)
{
  char v2; // al
  ULONG64 v3; // rdi
  int v4; // eax
  unsigned int v5; // esi
  int ThreadInfoFlags; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // r13d
  const wchar_t *Buffer; // rsi
  const wchar_t *v11; // r14
  struct tagWND *v12; // rax
  __int64 v13; // r12
  __int64 v14; // rax
  int v15; // r12d
  int v16; // edi
  PEPROCESS ThreadProcess; // rax
  ULONG64 v18; // rdx
  int v19; // ecx
  ULONG64 v20; // r8
  ULONG64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 (__fastcall *TopLevelWindow)(__int64); // rax
  __int64 v34; // r8
  NTSTATUS v35; // r9d
  WCHAR *v36; // rdx
  WCHAR *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  WCHAR *v41; // rax
  WCHAR *v42; // rax
  unsigned int v43; // [rsp+90h] [rbp-2D8h]
  unsigned int v44; // [rsp+94h] [rbp-2D4h]
  int v45; // [rsp+A0h] [rbp-2C8h] BYREF
  unsigned int v46; // [rsp+A4h] [rbp-2C4h] BYREF
  int v47; // [rsp+A8h] [rbp-2C0h] BYREF
  int v48; // [rsp+ACh] [rbp-2BCh] BYREF
  unsigned int v49; // [rsp+B0h] [rbp-2B8h] BYREF
  int v50; // [rsp+B4h] [rbp-2B4h]
  struct tagTHREADINFO *v51; // [rsp+B8h] [rbp-2B0h] BYREF
  void *v52; // [rsp+C0h] [rbp-2A8h]
  PWCH v53; // [rsp+C8h] [rbp-2A0h]
  __int64 ProcessPeb; // [rsp+D0h] [rbp-298h]
  const wchar_t *v55; // [rsp+D8h] [rbp-290h]
  const wchar_t *v56; // [rsp+E0h] [rbp-288h]
  int v57; // [rsp+E8h] [rbp-280h]
  int v58; // [rsp+ECh] [rbp-27Ch] BYREF
  PACCESS_TOKEN PrimaryToken; // [rsp+F0h] [rbp-278h]
  const WCHAR *v60; // [rsp+F8h] [rbp-270h] BYREF
  const WCHAR *v61; // [rsp+100h] [rbp-268h] BYREF
  const WCHAR *v62; // [rsp+108h] [rbp-260h] BYREF
  WCHAR *v63; // [rsp+110h] [rbp-258h] BYREF
  __int64 v64; // [rsp+118h] [rbp-250h] BYREF
  _QWORD v65[3]; // [rsp+120h] [rbp-248h] BYREF
  ULONG_PTR AppIdSize; // [rsp+138h] [rbp-230h] BYREF
  ULONG_PTR PackageSize; // [rsp+140h] [rbp-228h] BYREF
  __int64 v68; // [rsp+148h] [rbp-220h] BYREF
  __int128 v69; // [rsp+150h] [rbp-218h] BYREF
  UNICODE_STRING v70; // [rsp+160h] [rbp-208h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+170h] [rbp-1F8h] BYREF
  WCHAR AppId[72]; // [rsp+1A0h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+230h] [rbp-138h] BYREF

  v51 = a1;
  if ( (W32kEtwEnabledKeyword & 0x8001000000040000uLL) == 0
    || ((unsigned __int8)(byte_1402ACDD8 - 1) <= 2u
     || (qword_1402ACDC0 & 0x8001000000040000uLL) == 0
     || (qword_1402ACDC8 & 0x8001000000040000uLL) != qword_1402ACDC8
      ? (v2 = 0)
      : (v2 = 1),
        !v2) )
  {
    if ( (unsigned int)dword_1402AD018 <= 5 || !tlgKeywordOn((__int64)&dword_1402AD018, 0x40000LL) )
    {
      return;
    }
  }
  v70 = 0LL;
  UnicodeString = 0LL;
  v69 = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *((_DWORD *)a1 + 330);
  if ( !v4 )
  {
    return;
  }
  v5 = v3 - v4;
  v44 = v3 - v4;
  if ( (unsigned int)(v3 - v4) < 0xC8 )
  {
    return;
  }
  ThreadInfoFlags = EtwpGetThreadInfoFlags(a1);
  v9 = ThreadInfoFlags;
  v57 = ThreadInfoFlags;
  if ( (ThreadInfoFlags & 3) == 0 || (ThreadInfoFlags & 8) == 0 && (ThreadInfoFlags & 0x20) == 0 )
  {
    return;
  }
  if ( (ThreadInfoFlags & 0x200) != 0 && v5 < *(_DWORD *)(W32GetUserSessionState(v8, v7) + 56696) )
  {
    return;
  }
  Buffer = 0LL;
  v55 = 0LL;
  v11 = 0LL;
  v53 = 0LL;
  v12 = (struct tagWND *)ValidateHwndEx(*((_QWORD *)a1 + 166), 1LL, 0LL);
  v13 = (__int64)v12;
  if ( v12 )
  {
    if ( (int)EtwpGetClassName(v12, &v70) >= 0 )
    {
      Buffer = v70.Buffer;
    }
    v55 = Buffer;
    if ( (int)Is_GetTopLevelWindowSupported(v27, v26, v28, v29) < 0 )
    {
      TopLevelWindow = 0LL;
    }
    else
    {
      TopLevelWindow = GetTopLevelWindow(v13, v30, v31, v32);
    }
    if ( TopLevelWindow )
    {
      if ( (__int64 (__fastcall *)(__int64))v13 == TopLevelWindow )
      {
        v11 = Buffer;
        v53 = (PWCH)Buffer;
      }
      else if ( (int)EtwpGetClassName((struct tagWND *const)TopLevelWindow, &UnicodeString) >= 0 )
      {
        v11 = UnicodeString.Buffer;
        v53 = UnicodeString.Buffer;
      }
    }
  }
  v14 = *((_QWORD *)a1 + 59);
  if ( !v14 )
  {
    v15 = 0;
    v50 = 0;
    goto LABEL_16;
  }
  v15 = v3 - *(_DWORD *)(v14 + 520);
  v50 = v15;
  if ( !*(_DWORD *)(v14 + 56) )
  {
LABEL_16:
    v16 = 0;
    goto LABEL_17;
  }
  v16 = v3 - *(_DWORD *)(*(_QWORD *)(v14 + 40) + 48LL);
LABEL_17:
  v43 = *((_DWORD *)a1 + 334);
  v52 = (void *)*((_QWORD *)a1 + 168);
  PrimaryToken = v52;
  v56 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  ProcessPeb = PsGetProcessPeb((__int64)ThreadProcess);
  v18 = *(_QWORD *)(ProcessPeb + 32) + 96LL;
  if ( v18 >= MmUserProbeAddress )
  {
    v18 = MmUserProbeAddress;
  }
  v19 = *(_DWORD *)v18;
  LODWORD(ProcessPeb) = v19;
  LODWORD(v69) = v19;
  v20 = *(_QWORD *)(v18 + 8);
  *((_QWORD *)&v69 + 1) = v20;
  if ( (v20 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v21 = v20 + (unsigned __int16)v19 + 2LL;
  if ( v21 <= v20 || v21 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v19 > WORD1(ProcessPeb) )
  {
    if ( (v19 & 1) == 0 )
    {
      goto LABEL_29;
    }
    goto LABEL_28;
  }
  if ( (v19 & 1) != 0 )
  {
LABEL_28:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 896);
LABEL_29:
    ExRaiseAccessViolation();
  }
  v65[1] = &v69;
  if ( &v69 )
  {
    v56 = (const wchar_t *)*((_QWORD *)&v69 + 1);
  }
  v22 = *((_QWORD *)a1 + 58);
  if ( (*(_BYTE *)(v22 + 808) & 0x30) == 0x10 )
  {
    PrimaryToken = PsReferencePrimaryToken(*(PEPROCESS *)v22);
    PackageSize = 256LL;
    AppIdSize = 130LL;
    v35 = RtlQueryPackageIdentity(PrimaryToken, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      v36 = AppId;
      if ( v35 < 0 )
      {
        v36 = (WCHAR *)&word_140274274;
      }
      v37 = PackageFullName;
      if ( v35 < 0 )
      {
        v37 = (WCHAR *)&word_140274274;
      }
      McTemplateK0qqqqzzzzqx_EtwWriteTransfer(
        (__int64)v37,
        (__int64)v36,
        v34,
        v9,
        v44,
        v15,
        v16,
        Buffer,
        v11,
        v37,
        v36,
        v43,
        (char)v52);
    }
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x40000LL) )
    {
      v68 = 0x1000000LL;
      v58 = 2;
      v45 = 1;
      v65[0] = v52;
      v46 = v43;
      v60 = v11;
      v61 = Buffer;
      v62 = v56;
      v41 = AppId;
      if ( (int)v40 < 0 )
      {
        v41 = (WCHAR *)v39;
      }
      v63 = v41;
      v42 = PackageFullName;
      if ( (int)v40 < 0 )
      {
        v42 = (WCHAR *)v39;
      }
      v64 = (__int64)v42;
      v47 = v16;
      v48 = v15;
      v49 = v44;
      LODWORD(v51) = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v38,
        byte_14028566E,
        v39,
        v40,
        (__int64)&v51,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (const WCHAR **)&v64,
        (const WCHAR **)&v63,
        &v62,
        &v61,
        &v60,
        (__int64)&v46,
        (__int64)v65,
        (__int64)&v45,
        (__int64)&v58,
        (__int64)&v68);
    }
    PsDereferencePrimaryToken(PrimaryToken);
  }
  else
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqqzzzqx_EtwWriteTransfer(
        v44,
        v43,
        (__int64)v52,
        v9,
        v44,
        v15,
        v16,
        Buffer,
        v11,
        v56,
        v43,
        (char)v52);
    }
    if ( (unsigned int)dword_1402AD018 > 5 && tlgKeywordOn((__int64)&dword_1402AD018, 0x40000LL) )
    {
      v64 = 0x1000000LL;
      LODWORD(v51) = 1;
      v63 = (WCHAR *)v52;
      v49 = v43;
      v62 = v11;
      v61 = Buffer;
      v60 = v56;
      v48 = v16;
      v47 = v15;
      v46 = v44;
      v45 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
        v23,
        byte_140285597,
        v24,
        v25,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v48,
        &v60,
        &v61,
        &v62,
        (__int64)&v49,
        (__int64)&v63,
        (__int64)&v51,
        (__int64)&v64);
    }
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&v70);
  }
  if ( v11 )
  {
    if ( Buffer != v11 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
}
