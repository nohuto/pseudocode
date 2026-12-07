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
  struct tagTHREADINFO *v4; // rsi
  const size_t *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWINDOWSTATION *v8; // r14
  __int64 v9; // r8
  const char *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r9
  void *ClipboardData; // rbx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r13d
  bool v18; // bl
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned int ThreadProcessId; // r13d
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // r8
  int LastError; // eax
  int v30; // eax
  bool v31; // sf
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v37; // [rsp+20h] [rbp-B8h]
  const size_t *v38; // [rsp+40h] [rbp-98h] BYREF
  __int64 v39; // [rsp+48h] [rbp-90h] BYREF
  const size_t *v40; // [rsp+50h] [rbp-88h] BYREF
  __int64 v41; // [rsp+70h] [rbp-68h] BYREF
  __int128 Source; // [rsp+78h] [rbp-60h] BYREF
  _QWORD v43[4]; // [rsp+90h] [rbp-48h] BYREF
  const wchar_t *TimeQuadPart; // [rsp+F0h] [rbp+18h] BYREF
  const wchar_t *v45; // [rsp+F8h] [rbp+20h] BYREF

  Source = 0LL;
  EnterCrit(0LL, 0LL);
  UserSetLastError(0);
  v4 = PtiCurrent();
  v5 = (const size_t *)(*((_QWORD *)v4 + 58) + 984LL);
  v39 = (__int64)v5;
  v8 = CheckClipboardAccess();
  if ( !v8 )
  {
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v45 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v10 = "AccessDenied";
      v39 = (__int64)"AccessDenied";
      v38 = (const size_t *)1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_14038B1C1,
        v9,
        (__int64)&v38,
        (const size_t **)&v39,
        (__int64)&TimeQuadPart,
        &v45);
    }
    else
    {
      v10 = "AccessDenied";
    }
    if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v4 + 58), 2LL) )
  {
    UserSetLastError(5);
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v45 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v10 = "RestrictedThread";
      v38 = (const size_t *)"RestrictedThread";
      v39 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v7,
        byte_14038B1C1,
        v14,
        (__int64)&v39,
        &v38,
        (__int64)&TimeQuadPart,
        &v45);
    }
    else
    {
      v10 = "RestrictedThread";
    }
    if ( (unsigned int)dword_1403BFC98 <= 5 || !tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      goto LABEL_9;
    }
LABEL_8:
    v38 = (const size_t *)v10;
    LODWORD(TimeQuadPart) = -2147024891;
    v45 = (const wchar_t *)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v7,
      byte_14038B181,
      v11,
      v12,
      &v38,
      (__int64)&TimeQuadPart,
      &v45);
LABEL_9:
    ClipboardData = 0LL;
    goto LABEL_57;
  }
  v15 = *((_QWORD *)v4 + 58);
  v16 = v15 + 300;
  if ( !v15 )
  {
    v16 = 4LL;
  }
  v17 = *(_DWORD *)v16;
  v18 = *(_DWORD *)v16 != 0;
  if ( !(unsigned int)Feature_OpenClipboardByAc__private_IsEnabledDeviceUsageNoInline() )
  {
LABEL_24:
    if ( !v18 )
    {
      goto LABEL_35;
    }
    goto LABEL_25;
  }
  if ( !v17 || !(unsigned int)IsImmersiveAppRestricted(*((_QWORD *)v4 + 58)) )
  {
    v18 = 0;
    goto LABEL_24;
  }
LABEL_25:
  if ( !(unsigned int)InForegroundQueue((const struct tagPROCESSINFO **)v4, 1u) || a1 != 1 && a1 != 13 )
  {
    if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
    {
      v45 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v38 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      v39 = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v19,
        byte_14038B1C1,
        v20,
        (__int64)&v39,
        &v38,
        (__int64)&TimeQuadPart,
        &v45);
    }
    if ( (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      v45 = (const wchar_t *)v5;
      LODWORD(TimeQuadPart) = -2147024891;
      v38 = (const size_t *)"UnsupportedFormatForLowBoxApp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v21,
        byte_14038B181,
        v22,
        v23,
        &v38,
        (__int64)&TimeQuadPart,
        &v45);
    }
    ClipboardData = 0LL;
    UserSetLastError(5);
    goto LABEL_57;
  }
LABEL_35:
  Win32RawLockedNtObject<tagDESKTOP>::Win32RawLockedNtObject<tagDESKTOP>(v43, v8);
  Feature_ReadClipboardEvent__private_IsEnabledPreCheck();
  ThreadProcessId = 0;
  TimeQuadPart = 0LL;
  v25 = *((_QWORD *)v8 + 14);
  if ( v25 )
  {
    v26 = *(_QWORD *)(v25 + 16);
    ThreadProcessId = (unsigned int)PsGetThreadProcessId(*(PETHREAD *)v26);
    TimeQuadPart = (const wchar_t *)PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(v26 + 464));
  }
  v45 = (const wchar_t *)PsGetProcessCreateTimeQuadPart(**((PEPROCESS **)v4 + 58));
  LODWORD(v37) = *((_DWORD *)v8 + 36);
  EtwTraceUiAuditReadClipboard(
    *(unsigned int *)(*((_QWORD *)v4 + 58) + 56LL),
    (__int64)&v45,
    ThreadProcessId,
    (__int64)&TimeQuadPart,
    v37);
  LODWORD(Source) = a1;
  ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)v8, a1, (__int64)&Source);
  if ( ClipboardData )
  {
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, &Source, 0x10uLL);
  }
  Win32RawLockedNtObject<tagDESKTOP>::~Win32RawLockedNtObject<tagDESKTOP>(v43, v27);
  if ( (unsigned int)dword_1403BFBF0 > 5 && tlgKeywordOn((__int64)&dword_1403BFBF0, 0x400000000000LL) )
  {
    TimeQuadPart = (const wchar_t *)v5;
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
    LODWORD(v45) = LastError;
    v40 = (const size_t *)"FunctionExit";
    v41 = 1LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v7,
      byte_14038B1C1,
      v28,
      (__int64)&v41,
      &v40,
      (__int64)&v45,
      &TimeQuadPart);
  }
  if ( !ClipboardData )
  {
    v30 = UserGetLastError();
    v31 = v30 < 0;
    if ( v30 > 0 )
    {
      v31 = 1;
    }
    if ( v31 && (unsigned int)dword_1403BFC98 > 5 && tlgKeywordOn((__int64)&dword_1403BFC98, 1LL) )
    {
      TimeQuadPart = (const wchar_t *)v5;
      v32 = UserGetLastError();
      if ( v32 > 0 )
      {
        v32 = (unsigned __int16)v32 | 0x80070000;
      }
      LODWORD(v39) = v32;
      v45 = (const wchar_t *)"FunctionExit";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v33,
        byte_14038B181,
        v34,
        v35,
        (const size_t **)&v45,
        (__int64)&v39,
        &TimeQuadPart);
    }
  }
LABEL_57:
  UserSessionSwitchLeaveCrit(v7, v6);
  return ClipboardData;
}
