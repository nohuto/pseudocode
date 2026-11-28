/*
 * XREFs of ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180250254
 * Callers:
 *     ?ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x1800A45F0 (-ObtainURL@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@44@Z @ 0x180003DB0 (--$Write@U-$_tlgWrapSz@G@@U1@U-$_tlgWrapperByVal@$03@@U2@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgP.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?AssignString@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z @ 0x18024E594 (-AssignString@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAPEAGI@Z.c)
 *     ?ConvertRedirectUrl@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ @ 0x18024EBE8 (-ConvertRedirectUrl@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJXZ.c)
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18024ECD0 (-CreateInstance@-$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?GetProxyInfo@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO@@XZ @ 0x18024F1B0 (-GetProxyInfo@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEBAPEBU_WINHTTP_PROXY_INFO.c)
 *     ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024FD8C (-OpenConnection@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802501BC (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180250208 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 *     ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z @ 0x180250614 (-SendRequestEx@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z.c)
 */

__int64 __fastcall SLGetTargetForFwlink(const WCHAR *a1, const WCHAR **a2)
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
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  void *v34; // [rsp+50h] [rbp-19h] BYREF
  void *v35; // [rsp+58h] [rbp-11h] BYREF
  __int64 v36; // [rsp+60h] [rbp-9h] BYREF
  const WCHAR *v37; // [rsp+68h] [rbp-1h] BYREF
  const WCHAR *v38; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v40; // [rsp+D8h] [rbp+6Fh] BYREF
  int v41; // [rsp+E0h] [rbp+77h] BYREF
  signed int v42; // [rsp+E8h] [rbp+7Fh] BYREF

  v2 = 0LL;
  v36 = 0LL;
  v4 = 0LL;
  v34 = 0LL;
  v5 = a1;
  v35 = 0LL;
  TickCount = GetTickCount();
  v40 = 0;
  v8 = 0;
  v41 = TickCount;
  if ( !a2 )
  {
    v9 = -2147024809;
    v10 = -2147024809;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_55;
  }
  v11 = CWinHttpConnectionT<CEmptyType>::CreateInstance(v7, &v36);
  v10 = v11;
  if ( v11 < 0 )
  {
    v9 = v11;
    goto LABEL_3;
  }
  v12 = (unsigned __int16 *)v5;
  v13 = v36;
  v14 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v36, v12);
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
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
      if ( v10 < 0 )
        goto LABEL_52;
      v17 = *(void **)(v13 + 104);
      if ( !v17 )
        v17 = 0LL;
      if ( WaitForSingleObject(v17, 0xBB8u) )
      {
        LastError = GetLastError();
        v10 = LastError;
        if ( LastError > 0 )
          v10 = (unsigned __int16)LastError | 0x80070000;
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
          ;
        v23 = *i;
        if ( *i == 59 )
          v23 = *++i;
        if ( !v23 )
          i = 0LL;
        *(_QWORD *)(v21 + 8) = i;
      }
    }
    while ( CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::GetProxyInfo(v20) );
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v34);
    v24 = *(_QWORD *)(v13 + 40);
    if ( v24 )
    {
      v34 = *(void **)(v13 + 40);
      _InterlockedIncrement((volatile signed __int32 *)v24);
    }
    else
    {
      v24 = 0LL;
      v34 = 0LL;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( !v24 )
      goto LABEL_45;
    CWinHttpConnectionT<CEmptyType>::ConvertRedirectUrl(v13);
    v25 = *(_QWORD *)(v24 + 40);
    if ( v25 )
    {
      v26 = *(_DWORD *)(v25 - 4);
      v40 = v26;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    }
    else
    {
      v26 = v40;
    }
    if ( !*(_DWORD *)(v24 + 32) || !v26 )
      break;
    v27 = *(unsigned __int16 **)(v24 + 40);
    if ( !v27 )
      v27 = 0LL;
    v14 = CWinHttpConnectionT<CEmptyType>::OpenConnection(v13, v27);
    v10 = v14;
    if ( v14 < 0 )
      goto LABEL_7;
    v34 = 0LL;
    SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v35);
    ++v8;
    v35 = (void *)v24;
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
    v28 = 0LL;
  v14 = CMiscHelpersT<CEmptyType>::AssignString(v28, a2);
  v10 = v14;
  if ( v14 < 0 )
    goto LABEL_7;
LABEL_54:
  v5 = a1;
LABEL_55:
  GetTickCount();
  if ( (unsigned int)dword_180393BC0 > 5 && tlgKeywordOn((__int64)&dword_180393BC0, 0x400000000000LL) )
  {
    v40 = v8;
    v41 = v32;
    v42 = v10;
    if ( a2 )
      v2 = *a2;
    v37 = v2;
    v38 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v30,
      byte_18035A318,
      v31,
      v32,
      &v38,
      &v37,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v40);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v35);
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(&v34);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset((void **)&v36);
  return (unsigned int)v10;
}
