/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800714F4
 * Callers:
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18012DDB0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18012E95C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18012EF9C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18012F140 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x18014C70C (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x1800021AC (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800093D8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x18005A850 (RegCreateKeyExInternalW.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x180072EF8 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18012EAE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180148A48 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rbx
  const WCHAR *v7; // rbp
  int Key; // eax
  signed int v9; // ebx
  int v11; // r14d
  const struct _tlgProvider_t *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned int v17; // ebx
  char *v18; // [rsp+28h] [rbp-60h]
  int v19[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  signed int v21; // [rsp+98h] [rbp+10h] BYREF
  __int64 v22; // [rsp+A0h] [rbp+18h] BYREF
  const WCHAR *v23; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x45A,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57);
    v6 = 176LL;
  }
  if ( !*(_QWORD *)(v6 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v6 + a1) )
    {
      v22 = 0LL;
      v11 = StateSpace::LoadHive(a1, a2, &v22);
      if ( v11 < 0 )
      {
        LODWORD(v18) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x467,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v11,
          (__int64)"LoadHive %u",
          v18);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return (unsigned int)v11;
      }
      *(_QWORD *)(v6 + a1) = v22;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v7 = *(&off_1801A9D08 + 5 * a2 - 5);
  Key = RegCreateKeyExInternalW(*(void **)(v6 + a1), v7, 0, 0LL, 0, 983103, 0LL, a3, 0LL, 0LL);
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
  if ( v9 >= 0 )
    return 0LL;
  Logging::LogDataStoreError((char *)L"StateSpace::GetHive", v9);
  Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v9);
  v12 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v12 > 2u && (unsigned __int8)tlgKeywordOn(v12, 0x400000000000LL) )
  {
    *(_QWORD *)v19 = *(_QWORD *)(a1 + 24);
    v23 = v7;
    v21 = v9;
    LODWORD(v22) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v13,
      (__int64)&unk_18036B148,
      v14,
      v15,
      (const WCHAR **)v19,
      (__int64)&v22,
      (__int64)&v21,
      &v23);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x481,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v9);
  v16 = CommonHelper::ConvertToStateError(v9, -2147009096);
  v17 = v16;
  if ( v16 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x481,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v16);
  return v17;
}
