/*
 * XREFs of ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 * Callees:
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 */

void __fastcall CWinHttpConnectionT<CEmptyType>::Close(__int64 a1)
{
  void **v2; // rbx
  _DWORD *v3; // rsi
  void *v4; // rcx

  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 120));
  if ( *(_QWORD *)(a1 + 112) )
  {
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 112));
    v2 = (void **)(a1 + 96);
    v4 = *(void **)(a1 + 96);
    if ( !v4 )
    {
      v4 = 0LL;
    }
    WaitForSingleObject(v4, 0xFFFFFFFF);
    v3 = (_DWORD *)(a1 + 208);
    if ( !*(_DWORD *)(a1 + 208) )
    {
      Sleep(0x3E8u);
    }
  }
  else
  {
    v2 = (void **)(a1 + 96);
    v3 = (_DWORD *)(a1 + 208);
  }
  SH<void *,SH_WAITHANDLE>::Reset((void **)(a1 + 64));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 56));
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 48));
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  SH<void *,SH_HANDLE>::Reset(v2);
  SH<void *,SH_HANDLE>::Reset((void **)(a1 + 104));
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 136));
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset((_QWORD **)(a1 + 216));
  SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset((void **)(a1 + 40));
  *v3 = 0;
  *(_DWORD *)(a1 + 228) = 0;
}
