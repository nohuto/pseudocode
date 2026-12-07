/*
 * XREFs of NtUserGetClipboardData
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??0?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@PEAUtagDESKTOP@@@Z
 *     ??1?$Win32RawLockedNtObject@UtagDESKTOP@@@@QEAA@XZ
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 *     ?InForegroundQueue@@YAHPEBUtagTHREADINFO@@H@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _tlgKeywordOn
 *     Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline
 *     Feature_ReadClipboardEvent__private_IsEnabledPreCheck
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     UserGetLastError
 *     UserSetLastError
 *     xxxGetClipboardData
 */

void *__fastcall NtUserGetClipboardData(unsigned int a1, volatile void *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct tagTHREADINFO *v6; // rsi
  const size_t *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWINDOWSTATION *v12; // r14
  __int64 v13; // r8
  const char *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  void *ClipboardData; // rbx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // r13d
  bool v22; // bl
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int ThreadProcessId; // r13d
  __int64 v29; // rbx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r8
  int LastError; // eax
  int v34; // eax
  bool v35; // sf
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v41; // [rsp+20h] [rbp-B8h]
  const size_t *v42; // [rsp+40h] [rbp-98h] BYREF
  __int64 v43; // [rsp+48h] [rbp-90h] BYREF
  const size_t *v44; // [rsp+50h] [rbp-88h] BYREF
  __int64 v45; // [rsp+70h] [rbp-68h] BYREF
  __int128 Source; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v47[4]; // [rsp+90h] [rbp-48h] BYREF
  const wchar_t *TimeQuadPart; // [rsp+F0h] [rbp+18h] BYREF
  const wchar_t *v49; // [rsp+F8h] [rbp+20h] BYREF

  Source = 0LL;
  EnterCrit(0LL, 0LL);
  UserSetLastError(0);
  v6 = PtiCurrent(v5, v4);
  v7 = (const size_t *)(*((_QWORD *)v6 + 58) + 984LL);
  v43 = (__int64)v7;
  v12 = CheckClipboardAccess(v9, v8);
  if ( !v12 )
  {
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v49 = (const wchar_t *)v7;
      LODWORD(TimeQuadPart) = -2147024891;
      v14 = "AccessDenied";
      v43 = (__int64)"AccessDenied";
      v42 = (const size_t *)1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v11,
        byte_14038A13B,
        v13,
        (__int64)&v42,
        (const size_t **)&v43,
        (__int64)&TimeQuadPart,
        &v49);
    }
    else
    {
      v14 = "AccessDenied";
    }
    if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v6 + 58), 2LL) )
  {
    UserSetLastError(5);
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v49 = (const wchar_t *)v7;
      LODWORD(TimeQuadPart) = -2147024891;
      v14 = "RestrictedThread";
      v42 = (const size_t *)"RestrictedThread";
      v43 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v11,
        byte_14038A13B,
        v18,
        (__int64)&v43,
        &v42,
        (__int64)&TimeQuadPart,
        &v49);
    }
    else
    {
      v14 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403BEC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      goto LABEL_9;
    }
LABEL_8:
    v42 = (const size_t *)v14;
    LODWORD(TimeQuadPart) = -2147024891;
    v49 = (const wchar_t *)v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v11,
      byte_14038A187,
      v15,
      v16,
      &v42,
      (__int64)&TimeQuadPart,
      &v49);
LABEL_9:
    ClipboardData = 0LL;
    goto LABEL_57;
  }
  v19 = *((_QWORD *)v6 + 58);
  v20 = v19 + 300;
  if ( !v19 )
  {
    v20 = 4LL;
  }
  v21 = *(_DWORD *)v20;
  v22 = *(_DWORD *)v20 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_24:
    if ( !v22 )
    {
      goto LABEL_35;
    }
    goto LABEL_25;
  }
  if ( !v21 || !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v6 + 58)) )
  {
    v22 = 0;
    goto LABEL_24;
  }
LABEL_25:
  if ( !(unsigned int)InForegroundQueue((const struct tagPROCESSINFO **)v6, 1) || a1 != 1 && a1 != 13 )
  {
    if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
    {
      v49 = (const wchar_t *)v7;
      LODWORD(TimeQuadPart) = -2147024891;
      v42 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      v43 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v23,
        byte_14038A13B,
        v24,
        (__int64)&v43,
        &v42,
        (__int64)&TimeQuadPart,
        &v49);
    }
    if ( (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      v49 = (const wchar_t *)v7;
      LODWORD(TimeQuadPart) = -2147024891;
      v42 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v25,
        byte_14038A187,
        v26,
        v27,
        &v42,
        (__int64)&TimeQuadPart,
        &v49);
    }
    ClipboardData = 0LL;
    UserSetLastError(5);
    goto LABEL_57;
  }
LABEL_35:
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v47, v12);
  Feature_ReadClipboardEvent__private_IsEnabledPreCheck();
  ThreadProcessId = 0;
  TimeQuadPart = 0LL;
  v29 = *((_QWORD *)v12 + 14);
  if ( v29 )
  {
    v30 = *(_QWORD *)(v29 + 16);
    ThreadProcessId = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v30);
    TimeQuadPart = (const wchar_t *)PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(v30 + 464));
  }
  v49 = (const wchar_t *)PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v6 + 58));
  LODWORD(v41) = *((_DWORD *)v12 + 36);
  EtwTraceUiAuditReadClipboard(
    *(unsigned int *)(*((_QWORD *)v6 + 58) + 56LL),
    (__int64)&v49,
    ThreadProcessId,
    (__int64)&TimeQuadPart,
    v41);
  LODWORD(Source) = a1;
  ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)v12, a1, (__int64)&Source);
  if ( ClipboardData )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v47, v31);
  if ( (unsigned int)dword_1403BEC28 > 5 && tlgKeywordOn((__int64)&dword_1403BEC28, 0x400000000000LL) )
  {
    TimeQuadPart = (const wchar_t *)v7;
    if ( ClipboardData )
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
    LODWORD(v49) = LastError;
    v44 = (const size_t *)"FunctionExit";
    v45 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v11,
      byte_14038A13B,
      v32,
      (__int64)&v45,
      &v44,
      (__int64)&v49,
      &TimeQuadPart);
  }
  if ( !ClipboardData )
  {
    v34 = UserGetLastError();
    v35 = v34 < 0;
    if ( v34 > 0 )
    {
      v35 = 1;
    }
    if ( v35 && (unsigned int)dword_1403BEC98 > 5 && tlgKeywordOn((__int64)&dword_1403BEC98, 1LL) )
    {
      TimeQuadPart = (const wchar_t *)v7;
      v36 = UserGetLastError();
      if ( v36 > 0 )
      {
        v36 = (unsigned __int16)v36 | 0x80070000;
      }
      LODWORD(v43) = v36;
      v49 = (const wchar_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v37,
        byte_14038A187,
        v38,
        v39,
        (const size_t **)&v49,
        (__int64)&v43,
        &TimeQuadPart);
    }
  }
LABEL_57:
  UserSessionSwitchLeaveCrit(v11, v10);
  return ClipboardData;
}
