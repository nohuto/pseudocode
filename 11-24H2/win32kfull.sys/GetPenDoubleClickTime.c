/*
 * XREFs of GetPenDoubleClickTime
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?LoadPointerDevicePenSettings@@YAHXZ
 */

__int64 __fastcall GetPenDoubleClickTime(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rbx
  __int64 v3; // rcx
  __int64 result; // rax
  __int64 v5; // rcx

  UserSessionState = W32GetUserSessionState(a1);
  if ( !*(_DWORD *)(UserSessionState + 19392) && !(unsigned int)LoadPointerDevicePenSettings(v1) )
  {
    return *(unsigned int *)(W32GetUserSessionState(v3) + 15744);
  }
  v5 = *(_QWORD *)(UserSessionState + 19400);
  result = *(unsigned int *)(v5 + 44);
  if ( (_DWORD)result == -1 )
  {
    return *(unsigned int *)(v5 + 40);
  }
  return result;
}
