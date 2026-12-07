/*
 * XREFs of NtUserOpenClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$00$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _OpenClipboard
 *     _tlgKeywordOn
 *     Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline
 *     UserGetLastError
 *     UserSetLastError
 */

__int64 __fastcall NtUserOpenClipboard(__int64 a1, _DWORD *a2)
{
  ULONG64 v4; // rdx
  ULONG64 v5; // rcx
  __int64 v6; // rsi
  int v7; // ebx
  const wchar_t *v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagTHREADINFO *v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edi
  bool v19; // bl
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  struct tagTHREADINFO *v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // r15
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  const char *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  int v44; // ecx
  __int64 v45; // rdx
  __int64 v46; // r8
  int LastError; // eax
  int v48; // eax
  bool v49; // sf
  int v50; // eax
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 v57; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+48h] [rbp-40h] BYREF
  const wchar_t *v59; // [rsp+90h] [rbp+8h] BYREF
  const wchar_t *v60; // [rsp+A0h] [rbp+18h] BYREF
  const wchar_t *v61; // [rsp+A8h] [rbp+20h] BYREF

  LODWORD(v59) = 0;
  EnterCrit(0LL, 0LL);
  if ( a1 )
  {
    v6 = ValidateHwnd(a1);
    if ( !v6 )
    {
      v7 = 0;
      goto LABEL_74;
    }
  }
  else
  {
    v6 = 0LL;
  }
  v8 = (const wchar_t *)(*((_QWORD *)PtiCurrent(v5, v4) + 58) + 984LL);
  v60 = v8;
  if ( *(_DWORD *)(W32GetUserSessionState(v9) + 53604)
    || (v12 = PtiCurrent(v11, v10), v14 = *(_QWORD *)(W32GetUserSessionState(v13) + 50488), *((_QWORD *)v12 + 62) == v14) )
  {
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v60 = v8;
      LODWORD(v59) = -2147024891;
      v29 = "OnLockscreen";
      v61 = (const wchar_t *)"OnLockscreen";
      BugCheckParameter3[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v54,
        byte_14038A0F2,
        v55,
        (__int64)BugCheckParameter3,
        (const size_t **)&v61,
        (__int64)&v59,
        &v60);
    }
    else
    {
      v29 = "OnLockscreen";
    }
    if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      goto LABEL_72;
    }
LABEL_71:
    v60 = v8;
    LODWORD(v59) = -2147024891;
    v61 = (const wchar_t *)v29;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v30,
      byte_14038A0B5,
      v31,
      v32,
      (const size_t **)&v61,
      (__int64)&v59,
      &v60);
LABEL_72:
    v44 = 5;
LABEL_73:
    v7 = 0;
    UserSetLastError(v44);
    goto LABEL_74;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
  v16 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v16 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v17 = v16 + 300;
  if ( !v16 )
  {
    v17 = 4LL;
  }
  v18 = *(_DWORD *)v17;
  v19 = *(_DWORD *)v17 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_17:
    if ( !v19 )
    {
      goto LABEL_29;
    }
    goto LABEL_18;
  }
  if ( !v18 )
  {
    goto LABEL_16;
  }
  v22 = PsGetCurrentProcessWin32Process(v21);
  if ( v22 )
  {
    v22 &= -(__int64)(*(_QWORD *)v22 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v22) )
  {
LABEL_16:
    v19 = 0;
    goto LABEL_17;
  }
LABEL_18:
  v23 = PtiCurrent(v21, v20);
  v24 = *((_QWORD *)v23 + 62);
  v25 = *(_QWORD *)(v24 + 40);
  if ( !*(_QWORD *)(W32GetUserSessionState(v24) + 20064) || !(unsigned int)ForegroundInputOwnerMatch(v23, 1) )
  {
    v26 = *(_QWORD *)(v25 + 112);
    if ( !v26 || *(struct tagTHREADINFO **)(v26 + 16) != v23 )
    {
      if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
      {
        v60 = v8;
        LODWORD(v59) = -2147024891;
        v29 = "NoForeground";
        v61 = (const wchar_t *)"NoForeground";
        v57 = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v27,
          byte_14038A0F2,
          v28,
          (__int64)&v57,
          (const size_t **)&v61,
          (__int64)&v59,
          &v60);
      }
      else
      {
        v29 = "NoForeground";
      }
      if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
      {
        goto LABEL_72;
      }
      goto LABEL_71;
    }
  }
LABEL_29:
  if ( v6 )
  {
    v33 = PsGetCurrentProcessWin32Process(v21);
    v34 = v33;
    if ( v33 )
    {
      v34 = -(__int64)(*(_QWORD *)v33 != 0LL) & v33;
    }
    v35 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL);
    if ( *(_QWORD *)(v35 + 664) != *(_QWORD *)(v34 + 664) )
    {
      v36 = PsGetCurrentProcessWin32Process(v35);
      if ( v36 )
      {
        v36 &= -(__int64)(*(_QWORD *)v36 != 0LL);
      }
      if ( *(_QWORD *)(v36 + 664) )
      {
        v37 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL);
        if ( *(_QWORD *)(v37 + 664) )
        {
          goto LABEL_40;
        }
        v38 = PsGetCurrentProcessWin32Process(v37);
        if ( v38 )
        {
          v38 &= -(__int64)(*(_QWORD *)v38 != 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v38 + 664) + 64LL) & 4) != 0 )
        {
LABEL_40:
          UserSetLastError(87);
          if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
          {
            v60 = v8;
            LODWORD(v59) = -2147024809;
            v61 = (const wchar_t *)"InvalidParameter";
            v57 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v39,
              byte_14038A0F2,
              v40,
              (__int64)&v57,
              (const size_t **)&v61,
              (__int64)&v59,
              &v60);
          }
          if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
          {
            v60 = v8;
            LODWORD(v59) = -2147024809;
            v61 = (const wchar_t *)"InvalidParameter";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v41,
              byte_14038A0B5,
              v42,
              v43,
              (const size_t **)&v61,
              (__int64)&v59,
              &v60);
          }
          v44 = 0;
          goto LABEL_73;
        }
      }
    }
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v6);
  v7 = OpenClipboard(v6, (int *)&v59);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v45);
  v5 = MmUserProbeAddress;
  v4 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  *a2 = (_DWORD)v59;
  if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
  {
    v61 = v8;
    if ( v7 )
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
    LODWORD(v59) = LastError;
    v57 = (__int64)"FunctionExit";
    BugCheckParameter3[0] = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v5,
      byte_14038A0F2,
      v46,
      (__int64)BugCheckParameter3,
      (const size_t **)&v57,
      (__int64)&v59,
      &v61);
  }
  if ( !v7 )
  {
    v48 = UserGetLastError();
    v49 = v48 < 0;
    if ( v48 > 0 )
    {
      v49 = 1;
    }
    if ( v49 && (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      v59 = v8;
      v50 = UserGetLastError();
      if ( v50 > 0 )
      {
        v50 = (unsigned __int16)v50 | 0x80070000;
      }
      LODWORD(v60) = v50;
      v61 = (const wchar_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v51,
        byte_14038A0B5,
        v52,
        v53,
        (const size_t **)&v61,
        (__int64)&v60,
        &v59);
    }
  }
LABEL_74:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
