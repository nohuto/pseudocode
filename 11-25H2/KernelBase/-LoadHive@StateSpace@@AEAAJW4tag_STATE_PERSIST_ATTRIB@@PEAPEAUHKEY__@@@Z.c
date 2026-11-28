/*
 * XREFs of ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62D0
 * Callers:
 *     ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180047DEC (-GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@4545@Z @ 0x180001EE8 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U2@U3@U2@U3@@-.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA90 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     GetFileAttributesW @ 0x18005B340 (GetFileAttributesW.c)
 *     GetDiskFreeSpaceExW @ 0x18006A480 (GetDiskFreeSpaceExW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogLoadAppHiveStart@Logging@@SAJXZ @ 0x1800A64E8 (-LogLoadAppHiveStart@Logging@@SAJXZ.c)
 *     ?GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A6538 (-GetHivePath@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     RegLoadAppKeyW @ 0x1800A7E00 (RegLoadAppKeyW.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD3AC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF328 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     GetWindowsDirectoryW @ 0x1800F41A0 (GetWindowsDirectoryW.c)
 *     _tlgKeywordOn @ 0x1800F535C (_tlgKeywordOn.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D34 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z @ 0x18010D734 (-CaseInsensitiveGetSubString@String@Common@@SAPEBGPEBGK0K@Z.c)
 *     wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x18013C74C (wil--scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x18013FB30 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18013FBA8 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___ @ 0x180140A84 (wil--details--lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___--_lambda_call__lambda_7fe5.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall StateSpace::LoadHive(__int64 a1, DWORD a2, HKEY *a3)
{
  int HivePath; // eax
  unsigned int v7; // ebx
  WCHAR *Heap; // rax
  WCHAR *v9; // rbx
  int v10; // edi
  LSTATUS AppKeyW; // eax
  unsigned int v13; // edi
  __int64 v14; // rdx
  unsigned int v15; // eax
  int v16; // r14d
  wchar_t *v17; // rax
  const WCHAR *v18; // rcx
  const char *v19; // r9
  __int64 FileAttributesW; // r13
  UINT WindowsDirectoryW; // eax
  UINT v22; // edx
  signed int LastErrorValue; // eax
  int v24; // r15d
  signed int v25; // eax
  __int64 v26; // rdx
  const WCHAR *SubString; // r12
  const struct _tlgProvider_t *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // eax
  int Reserved; // [rsp+20h] [rbp-E0h]
  char *v33; // [rsp+28h] [rbp-D8h]
  char *v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  unsigned int v36; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v37[4]; // [rsp+74h] [rbp-8Ch] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+78h] [rbp-88h] BYREF
  ULARGE_INTEGER v39; // [rsp+80h] [rbp-80h] BYREF
  int v40; // [rsp+88h] [rbp-78h] BYREF
  int v41[2]; // [rsp+90h] [rbp-70h] BYREF
  wchar_t *Str[2]; // [rsp+98h] [rbp-68h] BYREF
  int v43; // [rsp+A8h] [rbp-58h]
  ULARGE_INTEGER v44; // [rsp+B0h] [rbp-50h] BYREF
  ULARGE_INTEGER v45; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-40h] BYREF
  const WCHAR *v47; // [rsp+C8h] [rbp-38h] BYREF
  WCHAR Buffer[264]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+228h]

  *(_QWORD *)v41 = a1;
  Logging::LogLoadAppHiveStart();
  wil::scope_exit__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v37);
  v36 = 0;
  HivePath = StateSpace::GetHivePath(a1, a2, 0LL, &v36);
  v7 = HivePath;
  if ( HivePath >= 0 )
  {
    v7 = -2147023537;
    v14 = 988LL;
    goto LABEL_14;
  }
  if ( HivePath != -2147024774 )
  {
    v14 = 990LL;
LABEL_14:
    LODWORD(v33) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v7,
      (int)"GetHivePath %u",
      v33);
    goto LABEL_7;
  }
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v36);
  v9 = Heap;
  if ( !Heap )
  {
    v7 = -2147024882;
    LODWORD(v33) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3E1,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Persist %u size %u",
      v33,
      v36);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    goto LABEL_7;
  }
  v10 = StateSpace::GetHivePath(a1, a2, Heap, &v36);
  if ( v10 >= 0 )
  {
    AppKeyW = RegLoadAppKeyW(v9, a3, 0xF003Fu, 0, 0);
    v13 = AppKeyW;
    if ( AppKeyW > 0 )
      v13 = (unsigned __int16)AppKeyW | 0x80070000;
    WinSqmIncrementDWORD(0LL, 11322LL, 1LL);
    if ( (v13 & 0x80000000) == 0 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
      v7 = 0;
      goto LABEL_7;
    }
    Logging::LogDataStoreError((char *)L"StateSpace::LoadHive", v13);
    Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v13);
    WinSqmSetDWORD(0LL, 11330LL, v13);
    WinSqmSetString(0LL, 11321LL, *(_QWORD *)(a1 + 24));
    if ( v13 + 2147024894 <= 1 )
    {
      FreeBytesAvailableToCaller.QuadPart = 0LL;
      v43 = 0;
      *(_OWORD *)Str = 0LL;
      v15 = Common::StringBuffer::SetValueFromString((Common::StringBuffer *)Str, v9);
      LODWORD(v33) = a2;
      v16 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x400,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)v15,
              (int)"Persist %u path %ws",
              v33);
      if ( v16 >= 0 )
      {
        v17 = wcsrchr(Str[1], 0x5Cu);
        if ( v17 )
        {
          v18 = Str[1];
          *v17 = 0;
          if ( GetDiskFreeSpaceExW(v18, &FreeBytesAvailableToCaller, 0LL, 0LL) )
          {
            v16 = 0;
          }
          else
          {
            LODWORD(v19) = NtCurrentTeb()->LastErrorValue;
            if ( (int)v19 > 0 )
              v19 = (const char *)((unsigned __int16)v19 | 0x80070000);
            LODWORD(v34) = a2;
            v16 = wil::details::in1diag3::Log_IfFailedMsg(
                    retaddr,
                    (void *)0x40C,
                    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    v19,
                    (int)"GetDiskFreeSpaceEx %u path %ws",
                    v34,
                    Str[1]);
          }
        }
        else
        {
          v16 = -2147418113;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x406,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)0x8000FFFFLL,
            Reserved);
        }
      }
      FileAttributesW = GetFileAttributesW(v9);
      v39.QuadPart = 0LL;
      WindowsDirectoryW = GetWindowsDirectoryW(Buffer, 0x104u);
      v22 = WindowsDirectoryW;
      if ( WindowsDirectoryW - 1 <= 0x102 )
        goto LABEL_48;
      if ( WindowsDirectoryW )
      {
        LastErrorValue = -2147024774;
      }
      else
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( LastErrorValue > 0 )
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
      }
      LODWORD(v34) = a2;
      v24 = wil::details::in1diag3::Log_IfFailedMsg(
              retaddr,
              (void *)0x41D,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)LastErrorValue,
              (int)"GetWindowsDirectory %u path %ws WinPathLen %u attrib %u",
              v34,
              v9,
              v22,
              FileAttributesW);
      if ( v24 >= 0 )
      {
LABEL_48:
        if ( GetDiskFreeSpaceExW(Buffer, &v39, 0LL, 0LL) )
        {
          v24 = 0;
        }
        else
        {
          v25 = NtCurrentTeb()->LastErrorValue;
          if ( v25 > 0 )
            v25 = (unsigned __int16)v25 | 0x80070000;
          LODWORD(v35) = FileAttributesW;
          LODWORD(v34) = a2;
          v24 = wil::details::in1diag3::Log_IfFailedMsg(
                  retaddr,
                  (void *)0x424,
                  (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                  (const char *)(unsigned int)v25,
                  (int)"GetDiskFreeSpaceEx %u path %ws windowsPath %ws  attrib %u",
                  v34,
                  v9,
                  Buffer,
                  v35);
        }
      }
      v26 = -1LL;
      do
        ++v26;
      while ( v9[v26] );
      SubString = Common::String::CaseInsensitiveGetSubString(v9, v26, L"\\packages\\", 0xAu);
      if ( !SubString )
        SubString = v9;
      v28 = StateManagerTelemetry::Provider();
      if ( *(_DWORD *)v28 > 2u && (unsigned __int8)tlgKeywordOn(v28, 0x400000000000LL) )
      {
        v45 = FreeBytesAvailableToCaller;
        v44 = v39;
        v36 = v24;
        v40 = v16;
        *(_QWORD *)v41 = *(_QWORD *)(*(_QWORD *)v41 + 24LL);
        v46 = FileAttributesW;
        FreeBytesAvailableToCaller.LowPart = v13;
        v39.LowPart = a2;
        v47 = SubString;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
          v30,
          (__int64)&unk_180369623,
          v29,
          v30,
          (const WCHAR **)v41,
          &v47,
          (__int64)&v39,
          (__int64)&FreeBytesAvailableToCaller,
          (__int64)&v46,
          (__int64)&v40,
          (__int64)&v45,
          (__int64)&v36,
          (__int64)&v44);
      }
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)Str);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x441,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v13,
      Reserved);
    v31 = CommonHelper::ConvertToStateError(v13, -2147009096);
    v10 = v31;
    if ( v31 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x441,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v31);
  }
  else
  {
    LODWORD(v33) = a2;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x3E4,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v10,
      (int)"GetHivePath %u size %u",
      v33,
      v36);
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v9);
  v7 = v10;
LABEL_7:
  wil::details::lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___::_lambda_call__lambda_7fe577f9b04e2cee25f82b8e2ce634de___(v37);
  return v7;
}
