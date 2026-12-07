/*
 * XREFs of ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z
 * Callers:
 *     ?SLGetTargetForFwlink@@YAJPEBGPEAPEAG@Z
 * Callees:
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?Init@?$CWinHttpConnectionT@VCEmptyType@@@@AEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWinHttpConnectionT<CEmptyType>::CreateInstance(__int64 a1, _QWORD *a2)
{
  _DWORD *v3; // rbx
  __int64 v4; // rdx
  int v5; // eax
  unsigned int v6; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = operator new(232LL);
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
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v8);
  v8 = v3;
  v5 = CWinHttpConnectionT<CEmptyType>::Init((__int64)v3, v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    *a2 = v3;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  SP<CWinHttpConnectionT<CEmptyType>,SP_COM<CWinHttpConnectionT<CEmptyType>>>::Reset(&v8);
  return v6;
}
