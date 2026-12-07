/*
 * XREFs of ?CcdCreateMd5Checksum@@YAJPEBEIPEAE@Z
 * Callers:
 *     ?_QueryStringHash@CCD_SET_STRING_ID@@CAJAEBU_STRING@@PEAUD3DKMT_HASH@@@Z
 *     ?CcdCreateMd5Checksum@@YAJPEBEIPEAG@Z
 *     ?GetMonitorHashsForPath@CCD_TOPOLOGY@@QEAAJU_LUID@@IPEAIPEAUD3DKMT_HASH@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?DX_MD5Final@@YAXPEAUMD5_CTX@@@Z
 *     ?DX_MD5Update@@YAXPEAUMD5_CTX@@PEBEI@Z
 */

__int64 __fastcall CcdCreateMd5Checksum(const unsigned __int8 *a1, unsigned int a2, unsigned __int8 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 result; // rax

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  v6 = operator new(0x68uLL, 0x63644356u, POOL_FLAG_PAGED);
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)a3 = 0LL;
    v6[1] = 0;
    *v6 = 0;
    v6[2] = 1732584193;
    v6[3] = -271733879;
    v6[4] = -1732584194;
    v6[5] = 271733878;
    DX_MD5Update((struct MD5_CTX *)v6, a1, a2);
    DX_MD5Final((struct MD5_CTX *)v7);
    *(_OWORD *)a3 = *(_OWORD *)(v7 + 22);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v7);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(6LL);
    result = 3221225495LL;
    WdLogGlobalForLineNumber = 66;
  }
  return result;
}
