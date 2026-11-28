/*
 * XREFs of ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x1800AF7D0
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072DA0 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x180073848 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800AED74 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x18013FB30 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18013FBA8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z @ 0x180142830 (-LogResetError@@YAJPEBGW4ActionType@@JPEAX@Z.c)
 * Callees:
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x1800A4DA4 (-Initialize@Logging@@CAJXZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800B09B8 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ??0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z @ 0x18013C774 (--0_lambda_7ebd78b2285e536b77fc09a556478e61_@@QEAA@AEAPEBG@Z.c)
 *     wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18013FA74 (wil--scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___.c)
 *     wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___ @ 0x18013FACC (wil--details--lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___--_lambda_call__lambda_e0cc.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Logging::LogEvent(PCEVENT_DESCRIPTOR EventDescriptor, char *a2, int a3)
{
  _lambda_7ebd78b2285e536b77fc09a556478e61_ *v5; // rax
  REGHANDLE v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r9
  ULONG v10; // eax
  int v11; // ebx
  int v13; // eax
  int v14; // ecx
  int v15; // r8d
  int v16; // r9d
  unsigned __int16 *v17; // [rsp+40h] [rbp-29h] BYREF
  int v18; // [rsp+48h] [rbp-21h] BYREF
  int v19; // [rsp+50h] [rbp-19h] BYREF
  char *v20; // [rsp+58h] [rbp-11h] BYREF
  _BYTE v21[16]; // [rsp+60h] [rbp-9h] BYREF
  char *v22; // [rsp+70h] [rbp+7h] BYREF
  int v23; // [rsp+78h] [rbp+Fh]
  int v24; // [rsp+7Ch] [rbp+13h]
  int *v25; // [rsp+80h] [rbp+17h]
  __int64 v26; // [rsp+88h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v18 = a3;
  if ( (unsigned int)dword_1803ACC40 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1803ACC40, 0x200000000000LL) )
  {
    v19 = v16;
    v20 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v14,
      (unsigned int)&unk_1803692E1,
      v15,
      v16,
      (__int64)&v20,
      (__int64)&v19);
  }
  RtlAcquireSRWLockShared(&Logging::lock);
  LOBYTE(v17) = 1;
  v5 = _lambda_7ebd78b2285e536b77fc09a556478e61_::_lambda_7ebd78b2285e536b77fc09a556478e61_(
         (_lambda_7ebd78b2285e536b77fc09a556478e61_ *)&v20,
         (const unsigned __int16 **)&v17);
  wil::scope_exit__lambda_e0ccc17917d98314fb102647f2e479e5___(v21, v5);
  v6 = Logging::eventRegisteredHandle;
  if ( !Logging::eventRegisteredHandle )
  {
    RtlReleaseSRWLockShared(&Logging::lock);
    LOBYTE(v17) = 0;
    v11 = Logging::Initialize();
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x163,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        (const char *)(unsigned int)v11,
        (unsigned __int64)"Initialize %ws hr 0x%0x",
        a2,
        v18);
      goto LABEL_11;
    }
    RtlAcquireSRWLockShared(&Logging::lock);
    v6 = Logging::eventRegisteredHandle;
    LOBYTE(v17) = 1;
    if ( !Logging::eventRegisteredHandle )
    {
      v13 = wil::details::in1diag3::Return_Win32Msg(
              retaddr,
              (void *)0x16A,
              (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
              (const char *)0x54F,
              (unsigned __int64)"RtlAcquireSRWLockShared %ws hr 0x%0x",
              a2,
              v18);
LABEL_15:
      v11 = v13;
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
        v23 = 2 * (v8 != 0 ? 0x7FFFFFFF - v8 : 0) + 2;
        v22 = a2;
        v25 = &v18;
        v24 = 0;
        v26 = 4LL;
        v10 = EtwEventWrite(Logging::eventRegisteredHandle, EventDescriptor, 2u, (PEVENT_DATA_DESCRIPTOR)&v22);
        if ( v10 )
        {
          v13 = wil::details::in1diag3::Return_Win32Msg(
                  retaddr,
                  (void *)0x17C,
                  (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
                  (const char *)v10,
                  (unsigned __int64)"EtwEventWrite %ws hr 0x%0x",
                  a2,
                  v18);
          goto LABEL_15;
        }
        goto LABEL_10;
      }
    }
    else
    {
      v9 = 3221225485LL;
    }
    v13 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x173,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
            (const char *)v9,
            (unsigned __int64)"RtlStringCchLengthW %ws hr 0x%0x",
            a2,
            v18);
    goto LABEL_15;
  }
LABEL_10:
  v11 = 0;
LABEL_11:
  wil::details::lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___::_lambda_call__lambda_e0ccc17917d98314fb102647f2e479e5___(v21);
  return (unsigned int)v11;
}
