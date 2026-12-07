/*
 * XREFs of ?SendRequestEx@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJHKHPEAUCPostData@1@@Z
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?OpenRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJH@Z
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::SendRequestEx(__int64 a1)
{
  int v2; // ecx
  unsigned int v3; // edi
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  int v8; // edx
  int v9; // eax
  DWORD v10; // r8d
  const WCHAR *v11; // rdx
  void *v12; // rcx
  DWORD LastError; // eax
  int v14; // ecx

  if ( *(_DWORD *)(a1 + 228) != 1 || !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 228), 0, 1) )
  {
    v2 = -2147019873;
    v3 = -2147019873;
LABEL_3:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
LABEL_23:
    CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, v3);
    goto LABEL_24;
  }
  v4 = *(void **)(a1 + 104);
  if ( !v4 )
  {
    v4 = 0LL;
  }
  WaitForSingleObject(v4, 0xFFFFFFFF);
  v5 = *(void **)(a1 + 104);
  if ( !v5 )
  {
    v5 = 0LL;
  }
  ResetEvent(v5);
  v6 = *(void **)(a1 + 48);
  if ( !v6 )
  {
    v6 = 0LL;
  }
  ResetEvent(v6);
  v7 = *(void **)(a1 + 56);
  if ( v7 )
  {
    ResetEvent(v7);
  }
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 216));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)(a1 + 40));
  *(_DWORD *)(a1 + 80) = 0;
  v9 = CWinHttpConnectionT<CEmptyType>::OpenRequest(a1, v8);
  v3 = v9;
  if ( v9 < 0 )
  {
    v2 = v9;
    goto LABEL_3;
  }
  v10 = *(_DWORD *)(a1 + 144);
  if ( v10 )
  {
    v11 = *(const WCHAR **)(a1 + 136);
    if ( !v11 )
    {
      v11 = 0LL;
    }
  }
  else
  {
    v11 = 0LL;
  }
  v12 = *(void **)(a1 + 128);
  if ( !v12 )
  {
    v12 = 0LL;
  }
  if ( !WinHttpSendRequest(v12, v11, v10, 0LL, 0, 0, 0LL) )
  {
    LastError = GetLastError();
    v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
    if ( v14 < 0 )
    {
      goto LABEL_23;
    }
  }
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  return v3;
}
