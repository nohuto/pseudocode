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
  const wchar_t *v6; // rsi
  unsigned int v7; // edi
  struct tagTHREADINFO *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  const char *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  int v22; // edi
  bool v23; // bl
  __int64 v24; // rcx
  __int64 v25; // rax
  struct tagTHREADINFO *v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r14
  __int64 v29; // rdx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 *v35; // rcx
  __int64 v36; // r8
  int LastError; // eax
  int v38; // eax
  bool v39; // sf
  int v40; // eax
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v45; // [rsp+40h] [rbp-78h] BYREF
  const size_t *v46; // [rsp+48h] [rbp-70h] BYREF
  __int64 v47; // [rsp+50h] [rbp-68h] BYREF
  const size_t *v48[2]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD v49[2]; // [rsp+68h] [rbp-50h] BYREF
  __int64 v50; // [rsp+78h] [rbp-40h]
  const wchar_t *v52; // [rsp+D8h] [rbp+20h] BYREF

  v50 = 0LL;
  v5 = EnterCrit(0LL, 0LL);
  v6 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 58) + 984LL);
  v47 = (__int64)v6;
  v7 = *(_DWORD *)(*((_QWORD *)PtiCurrent() + 58) + 56LL);
  v8 = PtiCurrent();
  v49[0] = PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v8 + 58));
  EtwTraceUiAuditWriteClipboard(v7, (__int64)v49);
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*(_QWORD *)(v5 + 464), 4LL) )
  {
    EtwTraceUiLimitWriteClipboard(v7, (__int64)v49);
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v47 = (__int64)v6;
      LODWORD(v52) = -2147024891;
      v12 = "RestrictedThread";
      v46 = (const size_t *)"RestrictedThread";
      v45 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v10,
        byte_14038B24D,
        v11,
        (__int64)&v45,
        &v46,
        (__int64)&v52,
        (const wchar_t **)&v47);
    }
    else
    {
      v12 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v9);
  v20 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v20 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v21 = v20 + 300;
  if ( !v20 )
  {
    v21 = 4LL;
  }
  v22 = *(_DWORD *)v21;
  v23 = *(_DWORD *)v21 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_20:
    if ( !v23 )
    {
      goto LABEL_42;
    }
    goto LABEL_21;
  }
  if ( !v22 )
  {
    goto LABEL_19;
  }
  v25 = PsGetCurrentProcessWin32Process(v24);
  if ( v25 )
  {
    v25 &= -(__int64)(*(_QWORD *)v25 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v25) )
  {
LABEL_19:
    v23 = 0;
    goto LABEL_20;
  }
LABEL_21:
  v26 = PtiCurrent();
  v27 = *((_QWORD *)v26 + 62);
  v28 = *(_QWORD *)(v27 + 40);
  if ( (!*(_QWORD *)(W32GetUserSessionState(v27, v29) + 20064) || !(unsigned int)ForegroundInputOwnerMatch(v26, 1LL))
    && v26 != *(struct tagTHREADINFO **)(v28 + 80) )
  {
    v30 = *(_QWORD *)(v28 + 112);
    if ( !v30 || *(struct tagTHREADINFO **)(v30 + 16) != v26 )
    {
      if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
      {
        v45 = (__int64)v6;
        LODWORD(v52) = -2147024891;
        v12 = "NoForeground";
        v46 = (const size_t *)"NoForeground";
        v47 = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v31,
          byte_14038B24D,
          v32,
          (__int64)&v47,
          &v46,
          (__int64)&v52,
          (const wchar_t **)&v45);
      }
      else
      {
        v12 = "NoForeground";
      }
      if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
      {
        goto LABEL_9;
      }
      goto LABEL_8;
    }
  }
  if ( a1 != 1 && a1 != 13 )
  {
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v45 = (__int64)v6;
      LODWORD(v52) = -2147024891;
      v12 = "UnsupportedFormatForLowBoxApp";
      v46 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      v47 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v33,
        byte_14038B24D,
        v34,
        (__int64)&v47,
        &v46,
        (__int64)&v52,
        (const wchar_t **)&v45);
    }
    else
    {
      v12 = "UnsupportedFormatForLowBoxApp";
    }
    if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      goto LABEL_9;
    }
LABEL_8:
    LODWORD(v52) = -2147024891;
    v46 = (const size_t *)v12;
    v45 = (__int64)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v13,
      byte_14038B20D,
      v14,
      v15,
      &v46,
      (__int64)&v52,
      (const wchar_t **)&v45);
LABEL_9:
    v16 = 0;
    UserSetLastError(5);
    goto LABEL_60;
  }
LABEL_42:
  v35 = (__int64 *)MmUserProbeAddress;
  if ( a3 < MmUserProbeAddress )
  {
    v35 = (__int64 *)a3;
  }
  v50 = *v35;
  v16 = SetClipboardData(a1, a2, v50 != 0, HIDWORD(v50) != 0);
  if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
  {
    v45 = (__int64)v6;
    if ( v16 )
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
    LODWORD(v52) = LastError;
    v46 = (const size_t *)"FunctionExit";
    v48[0] = (const size_t *)1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v18,
      byte_14038B24D,
      v36,
      (__int64)v48,
      &v46,
      (__int64)&v52,
      (const wchar_t **)&v45);
  }
  if ( !v16 )
  {
    v38 = UserGetLastError();
    v39 = v38 < 0;
    if ( v38 > 0 )
    {
      v39 = 1;
    }
    if ( v39 && (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      v52 = v6;
      v40 = UserGetLastError();
      if ( v40 > 0 )
      {
        v40 = (unsigned __int16)v40 | 0x80070000;
      }
      LODWORD(v47) = v40;
      v48[0] = (const size_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v41,
        byte_14038B20D,
        v42,
        v43,
        v48,
        (__int64)&v47,
        &v52);
    }
  }
LABEL_60:
  UserSessionSwitchLeaveCrit(v18, v17);
  return v16;
}
