/*
 * XREFs of ?WinHttpStatusCallback@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAXK0K@Z @ 0x180250AE4
 * Callers:
 *     ?WinHttpStatusCallbackStatic@?$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z @ 0x180250D60 (-WinHttpStatusCallbackStatic@-$CWinHttpConnectionT@VCEmptyType@@@@CAXPEAX_KK0K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024EB70 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?GetHeaderValue@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z @ 0x18024F134 (-GetHeaderValue@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJHPEAI@Z.c)
 *     ?GetResolvedUrl@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z @ 0x18024F5C0 (-GetResolvedUrl@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEAPEAG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180250090 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180250164 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802501BC (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::WinHttpStatusCallback(
        char *Context,
        HINTERNET hRequest,
        int a3,
        __int64 a4,
        int a5)
{
  signed int v7; // ebx
  bool v8; // sf
  void *v9; // rcx
  void **v10; // r14
  char *v11; // rsi
  int v12; // ecx
  int HeaderValue; // eax
  HANDLE EventW; // r14
  _QWORD *v15; // rsi
  DWORD LastError; // eax
  void *v17; // rdx

  v7 = 0;
  switch ( a3 )
  {
    case 0x800:
      v9 = (void *)*((_QWORD *)Context + 12);
      goto LABEL_37;
    case 0x20000:
      v10 = (void **)(Context + 40);
      v11 = (char *)operator new(0x30uLL);
      *(_OWORD *)v11 = 0LL;
      *((_OWORD *)v11 + 1) = 0LL;
      *((_OWORD *)v11 + 2) = 0LL;
      *(_DWORD *)v11 = 1;
      *((_QWORD *)v11 + 1) = 0LL;
      SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)v11 + 1);
      *((_QWORD *)v11 + 2) = 0LL;
      *((_QWORD *)v11 + 5) = 0LL;
      SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(v10);
      *v10 = v11;
      if ( !v11 )
      {
        v7 = -2147024882;
        goto LABEL_15;
      }
      HeaderValue = CWinHttpConnectionT<CEmptyType>::GetHeaderValue((__int64)Context, 19, v11 + 28);
      v7 = HeaderValue;
      if ( HeaderValue < 0 )
      {
LABEL_18:
        v12 = HeaderValue;
        goto LABEL_16;
      }
      if ( *((_DWORD *)*v10 + 7) == 300
        || *((_DWORD *)*v10 + 7) == 301
        || *((_DWORD *)*v10 + 7) == 302
        || *((_DWORD *)*v10 + 7) == 303
        || *((_DWORD *)*v10 + 7) == 307 )
      {
        SH<unsigned short *,SH_SSTRING>::Reset((__int64 *)*v10 + 5);
        HeaderValue = CWinHttpConnectionT<CEmptyType>::GetResolvedUrl((__int64)Context, (_QWORD *)*v10 + 5);
        v7 = HeaderValue;
        if ( HeaderValue < 0 )
          goto LABEL_18;
        *((_DWORD *)*v10 + 8) = 1;
      }
      if ( !*((_DWORD *)Context + 20) )
      {
        CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, 0);
        break;
      }
      if ( !*((_QWORD *)Context + 8) )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v15 = Context + 56;
        SH<void *,SH_HANDLE>::Reset((void **)Context + 7);
        if ( !EventW )
        {
          *v15 = 0LL;
LABEL_30:
          LastError = GetLastError();
          HeaderValue = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
          v7 = HeaderValue;
          goto LABEL_18;
        }
        *v15 = EventW;
        v17 = (void *)*((_QWORD *)Context + 6);
        if ( !v17 )
          v17 = 0LL;
        if ( !RegisterWaitForSingleObject(
                (PHANDLE)Context + 8,
                v17,
                (WAITORTIMERCALLBACK)CWinHttpConnectionT<CEmptyType>::DownloadThreadStatic,
                Context,
                0xFFFFFFFF,
                0) )
          goto LABEL_30;
      }
      *((_DWORD *)Context + 18) = 0;
      *((_DWORD *)Context + 19) = 1;
      v9 = (void *)*((_QWORD *)Context + 6);
      goto LABEL_37;
    case 0x80000:
      *((_DWORD *)Context + 18) = a5;
      v9 = (void *)*((_QWORD *)Context + 7);
LABEL_37:
      if ( !v9 )
        v9 = 0LL;
      SetEvent(v9);
      break;
    case 0x200000:
      v7 = *(_DWORD *)(a4 + 8);
      v8 = v7 < 0;
      if ( v7 > 0 )
      {
        v7 = (unsigned __int16)v7 | 0x80070000;
        v8 = v7 < 0;
      }
      if ( !v8 )
        break;
LABEL_15:
      v12 = v7;
LABEL_16:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
      break;
    case 0x400000:
      SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)Context + 27);
      if ( !WinHttpReceiveResponse(hRequest, 0LL) )
        goto LABEL_30;
      break;
  }
  if ( !*((_DWORD *)Context + 19) && v7 < 0 )
    CWinHttpConnectionT<CEmptyType>::CompleteRequest((__int64)Context, v7);
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  return (unsigned int)v7;
}
