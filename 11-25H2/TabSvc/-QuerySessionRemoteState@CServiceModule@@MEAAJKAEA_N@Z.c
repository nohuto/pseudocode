/*
 * XREFs of ?QuerySessionRemoteState@CServiceModule@@MEAAJKAEA_N@Z @ 0x1800237B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800252D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800252F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CServiceModule::QuerySessionRemoteState(CServiceModule *this, DWORD a2, bool *a3)
{
  unsigned int v3; // ebx
  const char *v5; // r9
  PVOID v7; // rcx
  int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v10; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a3 = 0;
  pMemory = 0LL;
  v10 = 0;
  if ( !WTSQuerySessionInformationW(0LL, a2, WTSClientProtocolType, (LPWSTR *)&pMemory, &v10) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xF75,
             (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
             v5);
  v7 = pMemory;
  if ( pMemory && v10 == 2 )
  {
    *a3 = *(_WORD *)pMemory != 0;
  }
  else
  {
    v3 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF77,
      (unsigned int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)0x8007000DLL,
      v8);
    v7 = pMemory;
  }
  WTSFreeMemory(v7);
  return v3;
}
