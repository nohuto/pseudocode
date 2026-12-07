/*
 * XREFs of ?OpenConnection@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??1CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z
 *     ?C_LR2HR@?$SErrorConverterT@VCEmptyType@@@@SAJK@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?CompleteRequest@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAXJ@Z
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SH@PEAXVSH_HINTERNET@?$CWinHttpConnectionT@VCEmptyType@@@@@@QEAAXXZ
 *     ?SetUrl@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJAEBUCUrlInfo@2@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::OpenConnection(__int64 a1, unsigned __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  void *v5; // rcx
  void *v6; // r14
  DWORD LastError; // eax
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int64 v10; // [rsp+28h] [rbp-38h] BYREF
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR pswzServerName; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  __int64 v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h] BYREF
  void *v16; // [rsp+90h] [rbp+30h] BYREF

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
    {
      v5 = 0LL;
    }
    v6 = WinHttpConnect(v5, pswzServerName, v9, 0);
    SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset(&v16);
    if ( v6 )
    {
      v16 = v6;
      v3 = CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::SetUrl(a1 + 8, (__int64)&v9);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v16 = 0LL;
        SH<void *,CWinHttpConnectionT<CEmptyType>::SH_HINTERNET>::Reset((void **)(a1 + 120));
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
