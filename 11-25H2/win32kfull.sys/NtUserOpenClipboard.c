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
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // edi
  bool v18; // bl
  __int64 v19; // rax
  struct tagTHREADINFO *v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r8
  const char *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // r8
  int LastError; // eax
  int v44; // eax
  bool v45; // sf
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v53; // [rsp+40h] [rbp-48h] BYREF
  ULONG_PTR BugCheckParameter3[8]; // [rsp+48h] [rbp-40h] BYREF
  const wchar_t *v55; // [rsp+90h] [rbp+8h] BYREF
  const wchar_t *v56; // [rsp+A0h] [rbp+18h] BYREF
  const wchar_t *v57; // [rsp+A8h] [rbp+20h] BYREF

  LODWORD(v55) = 0;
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
  v8 = (const wchar_t *)(*((_QWORD *)PtiCurrent() + 58) + 984LL);
  v56 = v8;
  if ( *(_DWORD *)(W32GetUserSessionState(v10, v9) + 53604)
    || (v11 = PtiCurrent(), *((_QWORD *)v11 + 62) == *(_QWORD *)(W32GetUserSessionState(v13, v12) + 50488)) )
  {
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v56 = v8;
      LODWORD(v55) = -2147024891;
      v27 = "OnLockscreen";
      v57 = (const wchar_t *)"OnLockscreen";
      BugCheckParameter3[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v50,
        byte_14038B138,
        v51,
        (__int64)BugCheckParameter3,
        (const size_t **)&v57,
        (__int64)&v55,
        &v56);
    }
    else
    {
      v27 = "OnLockscreen";
    }
    if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      goto LABEL_72;
    }
LABEL_71:
    v56 = v8;
    LODWORD(v55) = -2147024891;
    v57 = (const wchar_t *)v27;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v28,
      byte_14038B0FB,
      v29,
      v30,
      (const size_t **)&v57,
      (__int64)&v55,
      &v56);
LABEL_72:
    v40 = 5;
LABEL_73:
    v7 = 0;
    UserSetLastError(v40);
    goto LABEL_74;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
  v15 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v15 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v16 = v15 + 300;
  if ( !v15 )
  {
    v16 = 4LL;
  }
  v17 = *(_DWORD *)v16;
  v18 = *(_DWORD *)v16 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_17:
    if ( !v18 )
    {
      goto LABEL_29;
    }
    goto LABEL_18;
  }
  if ( !v17 )
  {
    goto LABEL_16;
  }
  v19 = PsGetCurrentProcessWin32Process();
  if ( v19 )
  {
    v19 &= -(__int64)(*(_QWORD *)v19 != 0LL);
  }
  if ( !(unsigned int)IsImmersiveAppRestricted(v19) )
  {
LABEL_16:
    v18 = 0;
    goto LABEL_17;
  }
LABEL_18:
  v20 = PtiCurrent();
  v21 = *((_QWORD *)v20 + 62);
  v22 = *(_QWORD *)(v21 + 40);
  if ( !*(_QWORD *)(W32GetUserSessionState(v21, v23) + 20064) || !(unsigned int)ForegroundInputOwnerMatch(v20, 1LL) )
  {
    v24 = *(_QWORD *)(v22 + 112);
    if ( !v24 || *(struct tagTHREADINFO **)(v24 + 16) != v20 )
    {
      if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
      {
        v56 = v8;
        LODWORD(v55) = -2147024891;
        v27 = "NoForeground";
        v57 = (const wchar_t *)"NoForeground";
        v53 = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v25,
          byte_14038B138,
          v26,
          (__int64)&v53,
          (const size_t **)&v57,
          (__int64)&v55,
          &v56);
      }
      else
      {
        v27 = "NoForeground";
      }
      if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
      {
        goto LABEL_72;
      }
      goto LABEL_71;
    }
  }
LABEL_29:
  if ( v6 )
  {
    v31 = PsGetCurrentProcessWin32Process();
    v32 = v31;
    if ( v31 )
    {
      v32 = -(__int64)(*(_QWORD *)v31 != 0LL) & v31;
    }
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) + 664LL) != *(_QWORD *)(v32 + 664) )
    {
      v33 = PsGetCurrentProcessWin32Process();
      if ( v33 )
      {
        v33 &= -(__int64)(*(_QWORD *)v33 != 0LL);
      }
      if ( *(_QWORD *)(v33 + 664) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) + 664LL) )
        {
          goto LABEL_40;
        }
        v34 = PsGetCurrentProcessWin32Process();
        if ( v34 )
        {
          v34 &= -(__int64)(*(_QWORD *)v34 != 0LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v34 + 664) + 64LL) & 4) != 0 )
        {
LABEL_40:
          UserSetLastError(87);
          if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
          {
            v56 = v8;
            LODWORD(v55) = -2147024809;
            v57 = (const wchar_t *)"InvalidParameter";
            v53 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v35,
              byte_14038B138,
              v36,
              (__int64)&v53,
              (const size_t **)&v57,
              (__int64)&v55,
              &v56);
          }
          if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
          {
            v56 = v8;
            LODWORD(v55) = -2147024809;
            v57 = (const wchar_t *)"InvalidParameter";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v37,
              byte_14038B0FB,
              v38,
              v39,
              (const size_t **)&v57,
              (__int64)&v55,
              &v56);
          }
          v40 = 0;
          goto LABEL_73;
        }
      }
    }
  }
  Win32HMThreadLockBase<tagWND,1,0>::Win32HMThreadLockBase<tagWND,1,0>(BugCheckParameter3, v6);
  v7 = OpenClipboard(v6, (int *)&v55);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v41);
  v5 = MmUserProbeAddress;
  v4 = MmUserProbeAddress;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (_DWORD *)MmUserProbeAddress;
  }
  *a2 = (_DWORD)v55;
  if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
  {
    v57 = v8;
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
    LODWORD(v55) = LastError;
    v53 = (__int64)"FunctionExit";
    BugCheckParameter3[0] = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v5,
      byte_14038B138,
      v42,
      (__int64)BugCheckParameter3,
      (const size_t **)&v53,
      (__int64)&v55,
      &v57);
  }
  if ( !v7 )
  {
    v44 = UserGetLastError();
    v45 = v44 < 0;
    if ( v44 > 0 )
    {
      v45 = 1;
    }
    if ( v45 && (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      v55 = v8;
      v46 = UserGetLastError();
      if ( v46 > 0 )
      {
        v46 = (unsigned __int16)v46 | 0x80070000;
      }
      LODWORD(v56) = v46;
      v57 = (const wchar_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v47,
        byte_14038B0FB,
        v48,
        v49,
        (const size_t **)&v57,
        (__int64)&v56,
        &v55);
    }
  }
LABEL_74:
  UserSessionSwitchLeaveCrit(v5, v4);
  return v7;
}
