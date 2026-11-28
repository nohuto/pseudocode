/*
 * XREFs of ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802A69C8
 * Callers:
 *     ??1?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802A4704 (--1-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdap.c)
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x1802A4B4C (-Check2Grow@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800554F0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800F8EF0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800FF6A8 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x180100560 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x1802A47C4 (--1CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 *     memcpy_0 @ 0x1802C7D78 (memcpy_0.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v2; // rbp
  SIZE_T v4; // r14
  int v6; // r15d
  int v7; // ebx
  _QWORD *v8; // r14
  int v9; // ebx
  __int64 v10; // rcx
  void *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  v12 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_20:
    v7 = 0;
    goto LABEL_21;
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( a2 < v6 )
    v6 = a2;
  if ( a2 <= 0 )
  {
LABEL_14:
    v8 = (_QWORD *)(a1 + 8);
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v9 = a2;
      do
      {
        v10 = *v8 + 24LL * v9;
        if ( v10 )
          CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(v10);
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v12 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v8 = v2;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = a2;
    goto LABEL_20;
  }
  v7 = 0;
  if ( 24LL * a2 / 0x18uLL == a2 )
  {
    v4 = 24LL * a2;
  }
  else
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v2 = MemoryAlloc(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v12);
  if ( v2 )
  {
    if ( v6 )
      memcpy_0(v2, *(const void **)(a1 + 8), 24LL * v6);
    goto LABEL_14;
  }
  v12 = 0LL;
  v7 = -2147024882;
LABEL_9:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v12);
  return (unsigned int)v7;
}
