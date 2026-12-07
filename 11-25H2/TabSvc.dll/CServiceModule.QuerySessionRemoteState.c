/*
 * XREFs of ?QuerySessionRemoteState@CServiceModule@@MEAAJKAEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CServiceModule::QuerySessionRemoteState(CServiceModule *this, DWORD a2, bool *a3)
{
  unsigned int v3; // ebx
  const char *v5; // r9
  PVOID v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v9; // [rsp+50h] [rbp+18h] BYREF
  PVOID pMemory; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  *a3 = 0;
  pMemory = 0LL;
  v9 = 0;
  if ( !WTSQuerySessionInformationW(0LL, a2, WTSClientProtocolType, (LPWSTR *)&pMemory, &v9) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xF75,
             (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
             v5);
  }
  v7 = pMemory;
  if ( pMemory && v9 == 2 )
  {
    *a3 = *(_WORD *)pMemory != 0;
  }
  else
  {
    v3 = -2147024883;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3959LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
      (const char *)0x8007000DLL);
    v7 = pMemory;
  }
  WTSFreeMemory(v7);
  return v3;
}
