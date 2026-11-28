/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024FD8C
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180250254 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z @ 0x18009B98C (-C_LR2HR@-$SErrorConverterT@VCEmptyType@@@@SAJK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024D81C (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024E42C (--1CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z @ 0x18024EB70 (-CompleteRequest@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z.c)
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z @ 0x18024F984 (-Init@CUrlInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z.c)
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ @ 0x1802500F8 (-Reset@-$SH@PEAXVSH_HINTERNET@-$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ.c)
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z @ 0x1802508D8 (-SetUrl@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  void *v5; // rcx
  HINTERNET v6; // r14
  DWORD LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pswzServerName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  HINTERNET v16; // [rsp+90h] [rbp+30h] BYREF

  v16 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  pswzServerName = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v3 = CWinHttpConnectionT<CEmptyType>::CUrlInfo::Init((__int64)&v9, a2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v5 = *(void **)(a1 + 112);
    if ( !v5 )
      v5 = 0LL;
    v6 = WinHttpConnect(v5, pswzServerName, v9, 0);
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v16);
    if ( v6 )
    {
      v16 = v6;
      v3 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, &v9);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v16 = 0LL;
        SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(a1 + 120);
        *(_QWORD *)(a1 + 120) = v6;
        *(_WORD *)(a1 + 152) = v9;
        *(_DWORD *)(a1 + 156) = HIDWORD(v9);
        DH_SSTRING::operator=((__int64 *)(a1 + 160), &v10);
        DH_SSTRING::operator=((__int64 *)(a1 + 168), &v11);
        DH_SSTRING::operator=((__int64 *)(a1 + 176), (__int64 *)&pswzServerName);
        DH_SSTRING::operator=((__int64 *)(a1 + 184), &v13);
        DH_SSTRING::operator=((__int64 *)(a1 + 192), &v14);
        DH_SSTRING::operator=((__int64 *)(a1 + 200), &v15);
        CWinHttpConnectionT<CEmptyType>::CompleteRequest(a1, 0);
        goto LABEL_9;
      }
    }
    else
    {
      v16 = 0LL;
      LastError = GetLastError();
      v3 = SErrorConverterT<CEmptyType>::C_LR2HR(LastError);
      v4 = v3;
    }
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CWinHttpConnectionT<CEmptyType>::CUrlInfo::~CUrlInfo(&v9);
  SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v16);
  return v4;
}
