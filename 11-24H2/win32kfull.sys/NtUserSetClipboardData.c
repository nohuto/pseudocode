/*
 * XREFs of NtUserSetClipboardData
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetClipboardData
 *     _tlgKeywordOn
 *     Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetClipboardData(unsigned int a1, char *a2, ULONG64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  const wchar_t *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned int v12; // edi
  __int64 v13; // rdx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  const char *v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // edi
  bool v29; // bl
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  struct tagTHREADINFO *v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 *v41; // rcx
  __int64 v42; // r8
  int LastError; // eax
  int v44; // eax
  bool v45; // sf
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v51; // [rsp+40h] [rbp-78h] BYREF
  const size_t *v52; // [rsp+48h] [rbp-70h] BYREF
  __int64 v53; // [rsp+50h] [rbp-68h] BYREF
  const size_t *v54[2]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v55[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v56; // [rsp+78h] [rbp-40h]
  const wchar_t *v58; // [rsp+D8h] [rbp+20h] BYREF

  v56 = 0LL;
  v5 = EnterCrit(0LL, 0LL);
  v8 = (const wchar_t *)(*((_QWORD *)PtiCurrent(v7, v6) + 58) + 984LL);
  v53 = (__int64)v8;
  v11 = *((_QWORD *)PtiCurrent(v10, v9) + 58);
  v12 = *(_DWORD *)(v11 + 56);
  v14 = PtiCurrent(v11, v13);
  v55[0] = PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v14 + 58));
  EtwTraceUiAuditWriteClipboard(v12, (__int64)v55);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v5 + 464), 4LL) )
  {
    EtwTraceUiLimitWriteClipboard(v12, (__int64)v55);
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v53 = (__int64)v8;
      LODWORD(v58) = -2147024891;
      v18 = "RestrictedThread";
      v52 = (const size_t *)"RestrictedThread";
      v51 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v16,
        byte_14038A1C7,
        v17,
        (__int64)&v51,
        &v52,
        (__int64)&v58,
        (const wchar_t **)&v53);
    }
    else
    {
      v18 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v15);
  v26 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v26 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v27 = v26 + 300;
  if ( !v26 )
  {
    v27 = 4LL;
  }
  v28 = *(_DWORD *)v27;
  v29 = *(_DWORD *)v27 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_20:
    if ( !v29 )
    {
      goto LABEL_42;
    }
    goto LABEL_21;
  }
  if ( !v28 )
  {
    goto LABEL_19;
  }
  v32 = PsGetCurrentProcessWin32Process(v31);
  if ( v32 )
  {
    v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v32) )
  {
LABEL_19:
    v29 = 0;
    goto LABEL_20;
  }
LABEL_21:
  v33 = PtiCurrent(v31, v30);
  v34 = *((_QWORD *)v33 + 62);
  v35 = *(_QWORD *)(v34 + 40);
  if ( (!*(_QWORD *)(W32GetUserSessionState(v34) + 20064) || !(unsigned int)ForegroundInputOwnerMatch(v33, 1))
    && v33 != *(struct tagTHREADINFO **)(v35 + 80) )
  {
    v36 = *(_QWORD *)(v35 + 112);
    if ( !v36 || *(struct tagTHREADINFO **)(v36 + 16) != v33 )
    {
      if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
      {
        v51 = (__int64)v8;
        LODWORD(v58) = -2147024891;
        v18 = "NoForeground";
        v52 = (const size_t *)"NoForeground";
        v53 = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v37,
          byte_14038A1C7,
          v38,
          (__int64)&v53,
          &v52,
          (__int64)&v58,
          (const wchar_t **)&v51);
      }
      else
      {
        v18 = "NoForeground";
      }
      if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
  }
  if ( a1 != 1 && a1 != 13 )
  {
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v51 = (__int64)v8;
      LODWORD(v58) = -2147024891;
      v18 = "UnsupportedFormatForLowBoxApp";
      v52 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      v53 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v39,
        byte_14038A1C7,
        v40,
        (__int64)&v53,
        &v52,
        (__int64)&v58,
        (const wchar_t **)&v51);
    }
    else
    {
      v18 = "UnsupportedFormatForLowBoxApp";
    }
    if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      goto LABEL_9;
    }
LABEL_8:
    LODWORD(v58) = -2147024891;
    v52 = (const size_t *)v18;
    v51 = (__int64)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v19,
      byte_14038A213,
      v20,
      v21,
      &v52,
      (__int64)&v58,
      (const wchar_t **)&v51);
LABEL_9:
    v22 = 0;
    UserSetLastError(5);
    goto LABEL_60;
  }
LABEL_42:
  v41 = (__int64 *)MmUserProbeAddress;
  if ( a3 < MmUserProbeAddress )
  {
    v41 = (__int64 *)a3;
  }
  v56 = *v41;
  v22 = SetClipboardData(a1, a2, v56 != 0, HIDWORD(v56) != 0);
  if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
  {
    v51 = (__int64)v8;
    if ( v22 )
    {
      LastError = 0;
    }
    else
    {
      LastError = UserGetLastError();
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
      }
    }
    LODWORD(v58) = LastError;
    v52 = (const size_t *)"FunctionExit";
    v54[0] = (const size_t *)1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v24,
      byte_14038A1C7,
      v42,
      (__int64)v54,
      &v52,
      (__int64)&v58,
      (const wchar_t **)&v51);
  }
  if ( !v22 )
  {
    v44 = UserGetLastError();
    v45 = v44 < 0;
    if ( v44 > 0 )
    {
      v45 = 1;
    }
    if ( v45 && (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      v58 = v8;
      v46 = UserGetLastError();
      if ( v46 > 0 )
      {
        v46 = (unsigned __int16)v46 | 0x80070000;
      }
      LODWORD(v53) = v46;
      v54[0] = (const size_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v47,
        byte_14038A213,
        v48,
        v49,
        v54,
        (__int64)&v53,
        &v58);
    }
  }
LABEL_60:
  UserSessionSwitchLeaveCrit(v24, v23);
  return v22;
}
