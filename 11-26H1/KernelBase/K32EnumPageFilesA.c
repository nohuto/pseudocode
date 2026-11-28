/*
 * XREFs of K32EnumPageFilesA @ 0x180129F20
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     K32EnumPageFilesW @ 0x1801112A0 (K32EnumPageFilesW.c)
 */

BOOL __stdcall K32EnumPageFilesA(PENUM_PAGE_FILE_CALLBACKA pCallBackRoutine, LPVOID pContext)
{
  BOOL v2; // ebx
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 dwErrCode; // [rsp+30h] [rbp-18h]

  v4[0] = pContext;
  v4[1] = pCallBackRoutine;
  dwErrCode = 0LL;
  v2 = K32EnumPageFilesW(CallBackConvertToAscii, v4);
  if ( v2 && (_DWORD)dwErrCode )
  {
    v2 = 0;
    SetLastError_0(dwErrCode);
  }
  return v2;
}
