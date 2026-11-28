/*
 * XREFs of GetSystemDirectoryW @ 0x1800DE790
 * Callers:
 *     GetCodePageDLLPathName @ 0x180123D6C (GetCodePageDLLPathName.c)
 *     VerFindFileW @ 0x18012BE10 (VerFindFileW.c)
 *     ??R?$__func@V_lambda_e85781d3b5209b9b69a1e97c831cfcaa_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1801572E0 (--R-$__func@V_lambda_e85781d3b5209b9b69a1e97c831cfcaa_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)xmmword_1803B3078 + 2 )
    return ((unsigned __int16)xmmword_1803B3078 >> 1) + 1;
  memcpy_0(lpBuffer, *((const void **)&xmmword_1803B3078 + 1), (unsigned __int16)xmmword_1803B3078);
  lpBuffer[(unsigned __int64)(unsigned __int16)xmmword_1803B3078 >> 1] = 0;
  return (unsigned __int16)xmmword_1803B3078 >> 1;
}
