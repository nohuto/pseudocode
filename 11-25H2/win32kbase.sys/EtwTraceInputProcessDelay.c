/*
 * XREFs of EtwTraceInputProcessDelay
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@443AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@44443AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?EtwpGetClassName@@YAJQEAUtagWND@@PEAU_UNICODE_STRING@@@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     __security_check_cookie
 *     _GetTopLevelWindow
 *     _tlgKeywordOn
 *     Is_GetTopLevelWindowSupported
 *     McTemplateK0qqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqzzzzqx_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHwndEx
 */

void __fastcall EtwTraceInputProcessDelay(struct tagTHREADINFO *a1)
{
  char v2; // al
  ULONG64 v3; // rdi
  __int64 v4; // rcx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  __int64 v7; // rcx
  int ThreadInfoFlags; // r12d
  const wchar_t *Buffer; // rsi
  const wchar_t *v10; // r14
  struct tagWND *v11; // rax
  PEPROCESS ThreadProcess; // rax
  unsigned int *v13; // rdx
  __int64 v14; // r8
  wchar_t *v15; // r9
  ULONG64 v16; // rdx
  unsigned __int64 v17; // rax
  const wchar_t *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 (__fastcall *TopLevelWindow)(__int64); // rax
  wchar_t *v32; // r13
  __int64 v33; // r8
  NTSTATUS v34; // r9d
  WCHAR *v35; // rdx
  WCHAR *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  WCHAR *v40; // rax
  WCHAR *v41; // rax
  unsigned int v42; // [rsp+80h] [rbp-2C8h]
  __int64 v43; // [rsp+88h] [rbp-2C0h]
  int v44; // [rsp+88h] [rbp-2C0h]
  int v45; // [rsp+98h] [rbp-2B0h] BYREF
  unsigned int v46; // [rsp+9Ch] [rbp-2ACh] BYREF
  unsigned int v47; // [rsp+A0h] [rbp-2A8h] BYREF
  unsigned int v48; // [rsp+A4h] [rbp-2A4h] BYREF
  const WCHAR *v49; // [rsp+A8h] [rbp-2A0h]
  unsigned int v50; // [rsp+B0h] [rbp-298h]
  struct tagTHREADINFO *v51; // [rsp+B8h] [rbp-290h] BYREF
  const WCHAR *v52; // [rsp+C0h] [rbp-288h]
  PWCH v53; // [rsp+C8h] [rbp-280h]
  wchar_t *v54; // [rsp+D0h] [rbp-278h]
  const wchar_t *v55; // [rsp+D8h] [rbp-270h]
  int v56; // [rsp+E0h] [rbp-268h] BYREF
  const WCHAR *v57; // [rsp+E8h] [rbp-260h] BYREF
  const WCHAR *v58; // [rsp+F0h] [rbp-258h] BYREF
  const WCHAR *v59; // [rsp+F8h] [rbp-250h] BYREF
  const WCHAR *v60; // [rsp+100h] [rbp-248h] BYREF
  const WCHAR *v61; // [rsp+108h] [rbp-240h] BYREF
  unsigned __int64 v62; // [rsp+110h] [rbp-238h]
  ULONG_PTR AppIdSize; // [rsp+118h] [rbp-230h] BYREF
  ULONG_PTR PackageSize; // [rsp+120h] [rbp-228h] BYREF
  const WCHAR *v65; // [rsp+128h] [rbp-220h] BYREF
  UNICODE_STRING v66; // [rsp+130h] [rbp-218h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+140h] [rbp-208h] BYREF
  __int128 v68; // [rsp+150h] [rbp-1F8h]
  unsigned __int64 v69; // [rsp+170h] [rbp-1D8h]
  WCHAR AppId[72]; // [rsp+180h] [rbp-1C8h] BYREF
  WCHAR PackageFullName[128]; // [rsp+210h] [rbp-138h] BYREF

  v51 = a1;
  if ( (W32kEtwEnabledKeyword & 0x8001000000040000uLL) == 0
    || ((unsigned __int8)(byte_1402ADDD8 - 1) <= 2u
     || (qword_1402ADDC0 & 0x8001000000040000uLL) == 0
     || (qword_1402ADDC8 & 0x8001000000040000uLL) != qword_1402ADDC8
      ? (v2 = 0)
      : (v2 = 1),
        !v2) )
  {
    if ( (unsigned int)dword_1402ADFA8 <= 5
      || !tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000000000LL)
      && (v23 <= 5 || !tlgKeywordOn((__int64)&dword_1402ADFA8, 0x40000LL)) )
    {
      return;
    }
  }
  v42 = 0;
  v52 = 0LL;
  v66 = 0LL;
  UnicodeString = 0LL;
  v68 = 0LL;
  v3 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  v4 = *((_QWORD *)a1 + 59);
  if ( v4 )
  {
    v5 = v3 - *(_DWORD *)(v4 + 520);
    v50 = v5;
    if ( *(_DWORD *)(v4 + 56) )
    {
      v7 = *(_QWORD *)(v4 + 40);
      v6 = v3 - *(_DWORD *)(v7 + 48);
      v42 = *(_DWORD *)(v7 + 24);
      v52 = *(const WCHAR **)(v7 + 32);
      goto LABEL_10;
    }
  }
  else
  {
    v5 = 0;
    v50 = 0;
  }
  v6 = 0;
LABEL_10:
  if ( v5 < 0x32 )
  {
    return;
  }
  if ( v6 < 0x32 )
  {
    return;
  }
  ThreadInfoFlags = EtwpGetThreadInfoFlags(a1);
  if ( (ThreadInfoFlags & 3) == 0 || (ThreadInfoFlags & 0x28) == 0 )
  {
    return;
  }
  Buffer = 0LL;
  v55 = 0LL;
  v10 = 0LL;
  v53 = 0LL;
  v11 = (struct tagWND *)ValidateHwndEx(*((_QWORD *)a1 + 166), 1LL, 0LL);
  v43 = (__int64)v11;
  if ( v11 )
  {
    if ( (int)EtwpGetClassName(v11, &v66) >= 0 )
    {
      Buffer = v66.Buffer;
    }
    v55 = Buffer;
    if ( (int)Is_GetTopLevelWindowSupported(v25, v24, v26, v27) < 0 )
    {
      TopLevelWindow = 0LL;
    }
    else
    {
      TopLevelWindow = GetTopLevelWindow(v43, v28, v29, v30);
    }
    if ( TopLevelWindow )
    {
      if ( (__int64 (__fastcall *)(__int64))v43 == TopLevelWindow )
      {
        v10 = Buffer;
        v53 = (PWCH)Buffer;
      }
      else if ( (int)EtwpGetClassName((struct tagWND *const)TopLevelWindow, &UnicodeString) >= 0 )
      {
        v10 = UnicodeString.Buffer;
        v53 = UnicodeString.Buffer;
      }
    }
  }
  v54 = 0LL;
  v49 = 0LL;
  ThreadProcess = PsGetThreadProcess(*(PETHREAD *)a1);
  v13 = (unsigned int *)(*(_QWORD *)(PsGetProcessPeb((__int64)ThreadProcess) + 32) + 96LL);
  if ( (unsigned __int64)v13 >= MmUserProbeAddress )
  {
    v13 = (unsigned int *)MmUserProbeAddress;
  }
  v14 = *v13;
  v44 = *v13;
  LODWORD(v68) = *v13;
  v15 = (wchar_t *)*((_QWORD *)v13 + 1);
  *((_QWORD *)&v68 + 1) = v15;
  if ( ((unsigned __int8)v15 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v16 = (ULONG64)v15 + (unsigned __int16)v14 + 2;
  if ( v16 <= (unsigned __int64)v15 || v16 >= MmUserProbeAddress )
  {
    ExRaiseAccessViolation();
  }
  if ( (unsigned __int16)v14 > HIWORD(v44) )
  {
    if ( (v14 & 1) == 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  if ( (v14 & 1) != 0 )
  {
LABEL_39:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1137);
LABEL_40:
    ExRaiseAccessViolation();
  }
  v54 = v15;
  if ( (_WORD)v14 )
  {
    v69 = (unsigned __int64)(unsigned __int16)v14 >> 1;
    v17 = v69;
    v62 = v69;
    while ( v17 )
    {
      if ( v15[v17 - 1] == 92 )
      {
        if ( v17 == (unsigned __int64)(unsigned __int16)v14 >> 1 )
        {
          v18 = L"Invalid";
        }
        else
        {
          v18 = &v15[v17];
        }
        v49 = v18;
        break;
      }
      v62 = --v17;
    }
  }
  if ( !v49 )
  {
    v49 = v54;
  }
  v19 = *((_QWORD *)a1 + 58);
  if ( (*(_BYTE *)(v19 + 808) & 0x30) == 0x10 )
  {
    v32 = (wchar_t *)PsReferencePrimaryToken(*(PEPROCESS *)v19);
    v54 = v32;
    PackageSize = 256LL;
    AppIdSize = 130LL;
    v34 = RtlQueryPackageIdentity(v32, PackageFullName, &PackageSize, AppId, &AppIdSize, 0LL);
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      v35 = AppId;
      if ( v34 < 0 )
      {
        v35 = (WCHAR *)&word_14027541C;
      }
      v36 = PackageFullName;
      if ( v34 < 0 )
      {
        v36 = (WCHAR *)&word_14027541C;
      }
      McTemplateK0qqqzzzzqx_EtwWriteTransfer(
        (__int64)v36,
        (__int64)v35,
        v33,
        ThreadInfoFlags,
        v5,
        v6,
        Buffer,
        v10,
        v36,
        v35,
        v42,
        (char)v52);
    }
    if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000040000LL) )
    {
      v56 = 2;
      v45 = 1;
      v65 = v52;
      v46 = v42;
      v61 = v10;
      v57 = Buffer;
      v58 = v49;
      v40 = AppId;
      if ( (int)v39 < 0 )
      {
        v40 = (WCHAR *)v38;
      }
      v59 = v40;
      v41 = PackageFullName;
      if ( (int)v39 < 0 )
      {
        v41 = (WCHAR *)v38;
      }
      v60 = v41;
      v47 = v6;
      v48 = v5;
      LODWORD(v51) = ThreadInfoFlags;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v37,
        byte_1402864B3,
        v38,
        v39,
        (__int64)&v51,
        (__int64)&v48,
        (__int64)&v47,
        &v60,
        &v59,
        &v58,
        &v57,
        &v61,
        (__int64)&v46,
        (__int64)&v65,
        (__int64)&v45,
        (__int64)&v56);
    }
    PsDereferencePrimaryToken(v32);
  }
  else
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100) != 0 )
    {
      McTemplateK0qqqzzzqx_EtwWriteTransfer(v19, v16, v14, ThreadInfoFlags, v5, v6, Buffer, v10, v54, v42, (char)v52);
    }
    if ( (unsigned int)dword_1402ADFA8 > 5 && tlgKeywordOn((__int64)&dword_1402ADFA8, 0x400000040000LL) )
    {
      LODWORD(v51) = 1;
      v60 = v52;
      v48 = v42;
      v59 = v10;
      v58 = Buffer;
      v57 = v49;
      v47 = v6;
      v46 = v5;
      v45 = ThreadInfoFlags;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v20,
        byte_1402863F9,
        v21,
        v22,
        (__int64)&v45,
        (__int64)&v46,
        (__int64)&v47,
        &v57,
        &v58,
        &v59,
        (__int64)&v48,
        (__int64)&v60,
        (__int64)&v51);
    }
  }
  if ( Buffer )
  {
    RtlFreeUnicodeString(&v66);
  }
  if ( v10 )
  {
    if ( Buffer != v10 )
    {
      RtlFreeUnicodeString(&UnicodeString);
    }
  }
}
