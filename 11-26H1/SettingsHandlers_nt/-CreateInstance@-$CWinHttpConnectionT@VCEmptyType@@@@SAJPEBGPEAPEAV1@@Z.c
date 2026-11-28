/*
 * XREFs of ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z @ 0x18024ECD0
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z @ 0x180250254 (-SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D824 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800AB320 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z @ 0x18024F710 (-Init@-$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z.c)
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ @ 0x180250208 (-Reset@-$SP@V-$CWinHttpConnectionT@VCEmptyType@@@@V-$SP_COM@V-$CWinHttpConnectionT@VCEmptyType@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CreateInstance(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rbx
  int v4; // eax
  unsigned int v5; // edi
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v3 = operator new(0xE8uLL);
  memset_0(v3, 0, 0xE8uLL);
  *v3 = 1;
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)(v3 + 34));
  *(_OWORD *)(v3 + 38) = 0LL;
  *(_OWORD *)(v3 + 42) = 0LL;
  *(_OWORD *)(v3 + 46) = 0LL;
  *((_QWORD *)v3 + 25) = 0LL;
  *((_QWORD *)v3 + 20) = 0LL;
  *((_QWORD *)v3 + 21) = 0LL;
  *((_QWORD *)v3 + 22) = 0LL;
  *((_QWORD *)v3 + 23) = 0LL;
  *((_QWORD *)v3 + 24) = 0LL;
  *((_QWORD *)v3 + 25) = 0LL;
  *((_QWORD *)v3 + 27) = 0LL;
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v7);
  v7 = v3;
  v4 = CWinHttpConnectionT<CEmptyType>::Init(v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v7 = 0LL;
    *a2 = v3;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v7);
  return v5;
}
