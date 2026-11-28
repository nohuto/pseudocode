/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180073390
 * Callers:
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800036B4 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18006A550 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x180072B74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18012EAE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180148A48 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x18014B510 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180073648 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180073EF4 (-Initialize@Logging@@CAJXZ.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ??0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z @ 0x1801379C0 (--0_lambda_e3705d4fa12eef038cb198190c4373d1_@@QEAA@AEAPEBG@Z.c)
 *     wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18014898C (wil--scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___.c)
 *     wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x1801489E4 (wil--details--lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___--_lambda_call__lambda_e0cc.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, char *a2, int a3)
{
  _lambda_e3705d4fa12eef038cb198190c4373d1_ *v5; // rax
  REGHANDLE v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  ULONG v10; // eax
  unsigned int v11; // ebx
  int v13; // eax
  unsigned int v14; // eax
  int v15; // ecx
  int v16; // r8d
  int v17; // r9d
  unsigned __int16 *v18; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+48h] [rbp-21h] BYREF
  int v20; // [rsp+50h] [rbp-19h] BYREF
  char *v21; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-9h] BYREF
  char *v23; // [rsp+70h] [rbp+7h] BYREF
  int v24; // [rsp+78h] [rbp+Fh]
  int v25; // [rsp+7Ch] [rbp+13h]
  int *v26; // [rsp+80h] [rbp+17h]
  __int64 v27; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v19 = a3;
  if ( (unsigned int)dword_1803ADC40 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1803ADC40, 0x200000000000LL) )
  {
    v20 = v16;
    v21 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v15,
      (unsigned int)&unk_18036AE06,
      v16,
      v17,
      (__int64)&v21,
      (__int64)&v20);
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  LOBYTE(v18) = 1;
  v5 = _lambda_e3705d4fa12eef038cb198190c4373d1_::_lambda_e3705d4fa12eef038cb198190c4373d1_(
         (_lambda_e3705d4fa12eef038cb198190c4373d1_ *)&v21,
         (const unsigned __int16 **)&v18);
  wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___(v22, v5);
  v6 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    LOBYTE(v18) = 0;
    v13 = Logging::Initialize();
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x163,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v13,
        (__int64)"Initialize %ws hr 0x%0x",
        a2,
        v19);
      goto LABEL_11;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v6 = Logging::eventRegisteredHandle;
    LOBYTE(v18) = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v14 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x16A,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)0x54F,
              (unsigned int)"RtlAcquireSRWLockShared %ws hr 0x%0x",
              a2,
              v19);
LABEL_15:
      v11 = v14;
      goto LABEL_11;
    }
  }
  if ( EtwEventEnabled(v6, EventDescriptor) )
  {
    if ( a2 )
    {
      v7 = a2;
      v8 = 0x7FFFFFFFLL;
      do
      {
        if ( !*(_WORD *)v7 )
          break;
        v7 += 2;
        --v8;
      }
      while ( v8 );
      v9 = v8 == 0 ? 0xC000000D : 0;
      if ( v8 )
      {
        v24 = 2 * (v8 != 0 ? 0x7FFFFFFF - v8 : 0) + 2;
        v23 = a2;
        v26 = &v19;
        v25 = 0;
        v27 = 4LL;
        v10 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v23);
        if ( v10 )
        {
          v14 = wil::details::in1diag3::Return_Win32Msg(
                  retaddr,
                  (void *)0x17C,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
                  (const char *)v10,
                  (unsigned int)"EtwEventWrite %ws hr 0x%0x",
                  a2,
                  v19);
          goto LABEL_15;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v9 = 3221225485LL;
    }
    v14 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x173,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
            (const char *)v9,
            (__int64)"RtlStringCchLengthW %ws hr 0x%0x",
            a2,
            v19);
    goto LABEL_15;
  }
LABEL_10:
  v11 = 0;
LABEL_11:
  wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___(v22);
  return v11;
}
