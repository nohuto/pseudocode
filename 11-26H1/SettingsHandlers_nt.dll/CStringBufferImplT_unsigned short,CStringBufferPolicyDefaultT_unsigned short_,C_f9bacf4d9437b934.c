/*
 * XREFs of ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@?$CWinHttpConnectionT@VCEmptyType@@@@SAJPEBGPEAPEAV1@@Z
 *     ?Init@CUrlInfo@?$CWinHttpConnectionT@VCEmptyType@@@@QEAAJPEBG@Z
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ
 */

__int64 __fastcall CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = 0LL;
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)a1);
  result = a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  return result;
}
