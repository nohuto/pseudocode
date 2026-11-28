/*
 * XREFs of GetSystemDirectoryW @ 0x1800DE880
 * Callers:
 *     GetCodePageDLLPathName @ 0x180127FD4 (GetCodePageDLLPathName.c)
 *     VerFindFileW @ 0x180135950 (VerFindFileW.c)
 *     ??R?$__func@V_lambda_53d136830f653eb414cf4ab6c2ad1445_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18015CDE0 (--R-$__func@V_lambda_53d136830f653eb414cf4ab6c2ad1445_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

UINT __stdcall GetSystemDirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  if ( 2 * uSize < (unsigned __int64)(unsigned __int16)qword_1803B3E78 + 2 )
    return ((unsigned __int16)qword_1803B3E78 >> 1) + 1;
  memcpy_0(lpBuffer, Src, (unsigned __int16)qword_1803B3E78);
  lpBuffer[(unsigned __int64)(unsigned __int16)qword_1803B3E78 >> 1] = 0;
  return (unsigned __int16)qword_1803B3E78 >> 1;
}
