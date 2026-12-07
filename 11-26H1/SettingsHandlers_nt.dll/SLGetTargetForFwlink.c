/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z
 *     ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall SLGetTargetForFwlink(const unsigned __int16 *a1, const WCHAR **a2)
{
  const WCHAR *v2; // r14
  __int64 v4; // rdi
  const WCHAR *v5; // rbx
  DWORD TickCount; // eax
  __int64 v7; // rcx
  unsigned int v8; // r13d
  int v9; // ecx
  signed int v10; // esi
  int v11; // eax
  unsigned __int16 *v12; // rdx
  __int64 v13; // rbx
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  void *v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  __int16 *i; // rax
  __int16 v23; // cx
  __int64 v24; // r15
  __int64 v25; // rax
  unsigned int v26; // esi
  unsigned __int16 *v27; // rdx
  const unsigned __int16 *v28; // rcx
  signed int LastError; // eax
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  void *v36; // [rsp+50h] [rbp-19h] BYREF
  void *v37; // [rsp+58h] [rbp-11h] BYREF
  __int64 v38; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v39; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v40; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v42; // [rsp+D8h] [rbp+6Fh] BYREF
  int v43; // [rsp+E0h] [rbp+77h] BYREF
  signed int v44; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v38 = 0LL;
  v4 = 0LL;
  v36 = 0LL;
  v5 = a1;
  v37 = 0LL;
  TickCount = GetTickCount();
  v42 = 0;
  v8 = 0;
  v43 = TickCount;
  if ( !a2 )
  {
    v9 = -2147024809;
    v10 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_55;
  }
  v11 = CWinHttpConnectionT<CEmptyType>::CreateInstance(v7, &v38);
  v10 = v11;
  if ( v11 < 0 )
  {
    v9 = v11;
    goto LABEL_3;
  }
  v12 = (unsigned __int16 *)v5;
  v13 = v38;
  v14 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v38, v12);
  v10 = v14;
  if ( v14 < 0 )
  {
LABEL_7:
    v15 = v14;
LABEL_53:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v15);
    goto LABEL_54;
  }
  while ( 1 )
  {
    do
    {
      v16 = CWinHttpConnectionT<CEmptyType>::SendRequestEx(v13);
      v10 = v16;
      if ( v16 < 0 )
      {
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      if ( v10 < 0 )
      {
        goto LABEL_52;
      }
      v17 = *(void **)(v13 + 104);
      if ( !v17 )
      {
        v17 = 0LL;
      }
      if ( WaitForSingleObject(v17, 0xBB8u) )
      {
        LastError = GetLastError();
        v10 = LastError;
        if ( LastError > 0 )
        {
          v10 = (unsigned __int16)LastError | 0x80070000;
        }
        goto LABEL_52;
      }
      v18 = *(_DWORD *)(v13 + 224);
      if ( v18 >= 0
        || (unsigned __int16)v18 != 12002
        && (unsigned __int16)v18 != 12007
        && (unsigned int)(unsigned __int16)v18 - 12029 > 1
        || !CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v13 + 8) )
      {
        break;
      }
      if ( CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v19) )
      {
        v21 = *(_QWORD *)(v20 + 24);
        for ( i = *(__int16 **)(v21 + 8); *i && *i != 59; ++i )
        {
          ;
        }
        v23 = *i;
        if ( *i == 59 )
        {
          v23 = *++i;
        }
        if ( !v23 )
        {
          i = 0LL;
        }
        *(_QWORD *)(v21 + 8) = i;
      }
    }
    while ( CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v20) );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v36);
    v24 = *(_QWORD *)(v13 + 40);
    if ( v24 )
    {
      v36 = *(void **)(v13 + 40);
      _InterlockedIncrement((volatile signed __int32 *)v24);
    }
    else
    {
      v24 = 0LL;
      v36 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v24 )
    {
      goto LABEL_45;
    }
    CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(v13);
    v25 = *(_QWORD *)(v24 + 40);
    if ( v25 )
    {
      v26 = *(_DWORD *)(v25 - 4);
      v42 = v26;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    }
    else
    {
      v26 = v42;
    }
    if ( !*(_DWORD *)(v24 + 32) || !v26 )
    {
      break;
    }
    v27 = *(unsigned __int16 **)(v24 + 40);
    if ( !v27 )
    {
      v27 = 0LL;
    }
    v14 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v13, v27);
    v10 = v14;
    if ( v14 < 0 )
    {
      goto LABEL_7;
    }
    v36 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v37);
    ++v8;
    v37 = (void *)v24;
    v4 = v24;
    if ( v8 > 0xF )
    {
      v10 = -2147418113;
LABEL_52:
      v15 = v10;
      goto LABEL_53;
    }
  }
  if ( !v4 )
  {
LABEL_45:
    v15 = -2147024809;
    v10 = -2147024809;
    goto LABEL_53;
  }
  v28 = *(const unsigned __int16 **)(v4 + 40);
  if ( !v28 )
  {
    v28 = 0LL;
  }
  v14 = CMiscHelpersT<CEmptyType>::AssignString(v28, a2);
  v10 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_7;
  }
LABEL_54:
  v5 = a1;
LABEL_55:
  v31 = GetTickCount() - v43;
  if ( (unsigned int)dword_180393BC0 > 5 && tlgKeywordOn((__int64)&dword_180393BC0, 0x400000000000LL, v30, v31) )
  {
    v42 = v8;
    v43 = v34;
    v44 = v10;
    if ( a2 )
    {
      v2 = *a2;
    }
    v39 = v2;
    v40 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v32,
      byte_18035A318,
      v33,
      v34,
      &v40,
      &v39,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v42);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v37);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v36);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v38);
  return (unsigned int)v10;
}
