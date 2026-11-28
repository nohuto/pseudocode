/*
 * XREFs of ?SetSize@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180250784
 * Callers:
 *     ??1?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@QEAA@XZ @ 0x18024E314 (--1-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdap.c)
 *     ?Check2Grow@?$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@U123@VCAdaptorProxyCache@23@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18024E76C (-Check2Grow@-$CArray@UCProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@U1.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??1CProxyCacheEntry@CWinHttpProxyInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ @ 0x18024E3D4 (--1CProxyCacheEntry@CWinHttpProxyInfo@-$CWinHttpConnectionT@VCEmptyType@@@@QEAA@XZ.c)
 */

__int64 __fastcall CArray<CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry,CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CAdaptorProxyCache,CPoliciesDefault>::SetSize(
        __int64 a1,
        int a2)
{
  void *v4; // rbp
  SIZE_T v5; // r14
  int v6; // r15d
  int v7; // ebx
  const void *v8; // rdx
  __int64 *v9; // r14
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  void *v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v14 = 0LL;
  if ( *(_DWORD *)a1 == a2 )
  {
LABEL_24:
    v7 = 0;
    goto LABEL_25;
  }
  v6 = *(_DWORD *)(a1 + 4);
  if ( a2 < v6 )
    v6 = a2;
  if ( a2 <= 0 )
  {
LABEL_16:
    v9 = (__int64 *)(a1 + 8);
    if ( a2 < *(_DWORD *)(a1 + 4) )
    {
      v10 = a2;
      do
      {
        v11 = *v9;
        if ( !*v9 )
          v11 = 0LL;
        v12 = v11 + 24LL * v10;
        if ( v12 )
          CWinHttpConnectionT<CEmptyType>::CWinHttpProxyInfo::CProxyCacheEntry::~CProxyCacheEntry(v12);
        ++v10;
      }
      while ( v10 < *(_DWORD *)(a1 + 4) );
    }
    v14 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v9 = (__int64)v4;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = a2;
    goto LABEL_24;
  }
  v7 = 0;
  if ( 24LL * a2 / 0x18uLL == a2 )
  {
    v5 = 24LL * a2;
  }
  else
  {
    v7 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_9;
  v4 = MemoryAlloc(v5);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  if ( v4 )
  {
    if ( v6 )
    {
      v8 = *(const void **)(a1 + 8);
      if ( !v8 )
        v8 = 0LL;
      memcpy_0(v4, v8, 24LL * v6);
    }
    goto LABEL_16;
  }
  v14 = 0LL;
  v7 = -2147024882;
LABEL_9:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return (unsigned int)v7;
}
