/*
 * XREFs of ?Close@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXXZ @ 0x18024E9F4
 * Callers:
 *     ??1?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024E338 (--1-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024EB70 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x180250090 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802500F8 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?Reset@?$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ @ 0x18025012C (-Reset@-$SH@PEAXVSH_WAITHANDLE@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180250164 (-Reset@-$SP@UCPostData@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCPostData@-$CWinHttpConne.c)
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x1802501BC (-Reset@-$SP@UCResponseInfo@-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@UCResponseInfo@-$CWinH.c)
 */

__int64 __fastcall CWinHttpConnectionT<CEmptyType>::Close(__int64 a1)
{
  __int64 v2; // rbx
  _DWORD *v3; // rsi
  void *v4; // rcx
  __int64 result; // rax

  CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0LL);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
  if ( *(_QWORD *)(a1 + 112) )
  {
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 112);
    v2 = a1 + 96;
    v4 = *(void **)(a1 + 96);
    if ( !v4 )
      v4 = 0LL;
    WaitForSingleObject(v4, 0xFFFFFFFF);
    v3 = (_DWORD *)(a1 + 208);
    if ( !*(_DWORD *)(a1 + 208) )
      Sleep(0x3E8u);
  }
  else
  {
    v2 = a1 + 96;
    v3 = (_DWORD *)(a1 + 208);
  }
  SH<void *,SH_WAITHANDLE>::Reset(a1 + 64);
  SH<void *,SH_HANDLE>::Reset(a1 + 56);
  SH<void *,SH_HANDLE>::Reset(a1 + 48);
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 84) = 0LL;
  SH<void *,SH_HANDLE>::Reset(v2);
  SH<void *,SH_HANDLE>::Reset(a1 + 104);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 136));
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_DWORD *)(a1 + 224) = 0;
  SP<CWinHttpConnectionT<CEmptyType>::CPostData,SP_COM<CWinHttpConnectionT<CEmptyType>::CPostData>>::Reset(a1 + 216);
  result = SP<CWinHttpConnectionT<CEmptyType>::CResponseInfo,SP_COM<CWinHttpConnectionT<CEmptyType>::CResponseInfo>>::Reset(a1 + 40);
  *v3 = 0;
  *(_DWORD *)(a1 + 228) = 0;
  return result;
}
