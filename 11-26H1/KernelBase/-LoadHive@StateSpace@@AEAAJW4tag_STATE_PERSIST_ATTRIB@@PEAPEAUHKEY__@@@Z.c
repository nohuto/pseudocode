/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180071788
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800714F4 (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x180002064 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x180056E10 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18006B2E4 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     RegLoadAppKeyW @ 0x180070BC0 (RegLoadAppKeyW.c)
 *     ?LogLoadAppHiveStart@Logging@@SAJXZ @ 0x180071688 (-LogLoadAppHiveStart@Logging@@SAJXZ.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180071AD4 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x180072EF8 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     GetFileAttributesW @ 0x18007EAB0 (GetFileAttributesW.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     GetDiskFreeSpaceExW @ 0x1800EC5C0 (GetDiskFreeSpaceExW.c)
 *     GetWindowsDirectoryW @ 0x1800F47C0 (GetWindowsDirectoryW.c)
 *     _tlgKeywordOn @ 0x1800F6C6C (_tlgKeywordOn.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180104654 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010CAE0 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18012EAE4 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18014588C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180148A48 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x180149930 (wil--details--lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___--_lambda_call__lambda_7fe5.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, DWORD a2, HKEY *a3)
{
  int HivePath; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  WCHAR *Heap; // rax
  WCHAR *v10; // rbx
  int v11; // edi
  LSTATUS AppKeyW; // eax
  unsigned int v13; // edi
  __int64 v15; // rdx
  const char *v16; // r9
  int v17; // r14d
  __int64 FileAttributesW; // r13
  UINT WindowsDirectoryW; // eax
  __int64 v20; // r9
  int v21; // r15d
  __int64 v22; // rdx
  const char *v23; // r9
  unsigned int v24; // eax
  const WCHAR *v25; // r14
  wchar_t *v26; // rax
  const WCHAR *SubString; // r12
  const struct _tlgProvider_t *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // eax
  char *v32; // [rsp+28h] [rbp-D8h]
  char *v33; // [rsp+28h] [rbp-D8h]
  __int64 v34; // [rsp+40h] [rbp-C0h]
  unsigned int v35; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[4]; // [rsp+74h] [rbp-8Ch] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+78h] [rbp-88h] BYREF
  ULARGE_INTEGER v38; // [rsp+80h] [rbp-80h] BYREF
  int v39; // [rsp+88h] [rbp-78h] BYREF
  int v40[2]; // [rsp+90h] [rbp-70h] BYREF
  ULARGE_INTEGER v41; // [rsp+98h] [rbp-68h] BYREF
  ULARGE_INTEGER v42; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v44; // [rsp+B0h] [rbp-50h] BYREF
  wchar_t *Str[2]; // [rsp+B8h] [rbp-48h] BYREF
  int v46; // [rsp+C8h] [rbp-38h]
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  *(_QWORD *)v40 = a1;
  Logging::LogLoadAppHiveStart();
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v36);
  v35 = 0;
  HivePath = StateSpace::GetHivePath(a1, a2, 0LL, &v35);
  v7 = HivePath;
  if ( HivePath >= 0 )
  {
    v7 = -2147023537;
    v15 = 988LL;
    goto LABEL_14;
  }
  if ( HivePath != -2147024774 )
  {
    v15 = 990LL;
LABEL_14:
    LODWORD(v32) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (__int64)"GetHivePath %u",
      v32);
    goto LABEL_11;
  }
  v8 = v35;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v35);
  v10 = Heap;
  if ( !Heap )
  {
    v7 = -2147024882;
    LODWORD(v32) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3E1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (__int64)"Persist %u size %u",
      v32,
      v8);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    goto LABEL_11;
  }
  v11 = StateSpace::GetHivePath(a1, a2, Heap, &v35);
  if ( v11 >= 0 )
  {
    AppKeyW = RegLoadAppKeyW(v10, a3, 0xF003Fu, 0, 0);
    v13 = AppKeyW;
    if ( AppKeyW > 0 )
      v13 = (unsigned __int16)AppKeyW | 0x80070000;
    WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
    if ( (v13 & 0x80000000) == 0 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
      v7 = 0;
      goto LABEL_11;
    }
    Logging::LogDataStoreError((char *)L"StateSpace::LoadHive", v13);
    Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v13);
    WinSqmSetDWORD(0LL, 11330LL, v13);
    WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
    if ( v13 + 2147024894 <= 1 )
    {
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      v46 = 0;
      *(_OWORD *)Str = 0LL;
      v24 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v10);
      LODWORD(v32) = a2;
      v17 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x400,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v24,
              (unsigned __int64)"Persist %u path %ws",
              v32,
              v10);
      if ( v17 >= 0 )
      {
        v25 = Str[1];
        v26 = wcsrchr(Str[1], 0x5Cu);
        if ( v26 )
        {
          *v26 = 0;
          if ( GetDiskFreeSpaceExW(v25, &FreeBytesAvailableToCaller, 0LL, 0LL) )
          {
            v17 = 0;
          }
          else
          {
            LODWORD(v16) = NtCurrentTeb()->LastErrorValue;
            if ( (int)v16 > 0 )
              v16 = (const char *)((unsigned __int16)v16 | 0x80070000);
            LODWORD(v33) = a2;
            v17 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x40C,
                    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    v16,
                    (unsigned __int64)"GetDiskFreeSpaceEx %u path %ws",
                    v33,
                    v25);
          }
        }
        else
        {
          v17 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x406,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x8000FFFFLL);
        }
      }
      FileAttributesW = GetFileAttributesW(v10);
      v38.QuadPart = 0LL;
      WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
      if ( WindowsDirectoryW - 1 <= 0x102 )
        goto LABEL_48;
      if ( WindowsDirectoryW )
      {
        v20 = 2147942522LL;
      }
      else
      {
        LODWORD(v20) = NtCurrentTeb()->LastErrorValue;
        if ( (int)v20 > 0 )
          v20 = (unsigned __int16)v20 | 0x80070000;
      }
      LODWORD(v33) = a2;
      v21 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x41D,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v20,
              (unsigned __int64)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
              v33,
              v10,
              WindowsDirectoryW,
              FileAttributesW);
      if ( v21 >= 0 )
      {
LABEL_48:
        if ( GetDiskFreeSpaceExW(Buffer, &v38, 0LL, 0LL) )
        {
          v21 = 0;
        }
        else
        {
          LODWORD(v23) = NtCurrentTeb()->LastErrorValue;
          if ( (int)v23 > 0 )
            v23 = (const char *)((unsigned __int16)v23 | 0x80070000);
          LODWORD(v34) = FileAttributesW;
          LODWORD(v33) = a2;
          v21 = wil::details::in1diag3::Log_IfFailedMsg(
                  retaddr,
                  (void *)0x424,
                  (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  v23,
                  (unsigned __int64)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
                  v33,
                  v10,
                  Buffer,
                  v34);
        }
      }
      v22 = -1LL;
      do
        ++v22;
      while ( v10[v22] );
      SubString = Common::String::CaseInsensitiveGetSubString(v10, v22, L"\\packages\\", 0xAu);
      if ( !SubString )
        SubString = v10;
      v28 = StateManagerTelemetry::Provider();
      if ( *(_DWORD *)v28 > 2u && (unsigned __int8)tlgKeywordOn(v28, 0x400000000000LL) )
      {
        v42 = FreeBytesAvailableToCaller;
        v41 = v38;
        v35 = v21;
        v39 = v17;
        *(_QWORD *)v40 = *(_QWORD *)(*(_QWORD *)v40 + 24LL);
        v43 = FileAttributesW;
        FreeBytesAvailableToCaller.LowPart = v13;
        v38.LowPart = a2;
        v44 = SubString;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v29,
          (__int64)&unk_18036B1A7,
          v29,
          v30,
          (const WCHAR **)v40,
          &v44,
          (__int64)&v38,
          (__int64)&FreeBytesAvailableToCaller,
          (__int64)&v43,
          (__int64)&v39,
          (__int64)&v42,
          (__int64)&v35,
          (__int64)&v41);
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Str);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x441,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v13);
    v31 = CommonHelper::ConvertToStateError(v13, -2147009096);
    v11 = v31;
    if ( v31 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x441,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v31);
  }
  else
  {
    LODWORD(v32) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3E4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v11,
      (__int64)"GetHivePath %u size %u",
      v32,
      v35);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v10);
  v7 = v11;
LABEL_11:
  wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v36);
  return v7;
}
