/*
 * XREFs of xxxCallMouseHook
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 *     PhkFirstValid
 */

__int64 __fastcall xxxCallMouseHook(unsigned int a1, unsigned int *a2, int a3)
{
  __int64 v5; // r14
  unsigned int v6; // edi
  struct tagTHREADINFO *v7; // rbx
  __int64 Valid; // rax
  struct tagTHREADINFO *v9; // rax
  __int64 v10; // rax
  _BYTE v12[24]; // [rsp+30h] [rbp-38h] BYREF

  v5 = a1;
  v6 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
  {
    RegularHookDispatchUIPIState::Guard::Guard((__int64)v12);
    v7 = PtiCurrent();
    RegularHookDispatchUIPIState::CaptureOriginalInputTarget((__int64)v7 + 1648, *((_QWORD *)v7 + 58) + 296LL);
    Valid = PhkFirstValid((__int64)v7, 7LL);
    LOBYTE(v6) = xxxCallHook2WithTimeoutKind(Valid, a3 == 0 ? 3 : 0, (unsigned int)v5, a2, 1, 0) != 0;
    RegularHookDispatchUIPIState::Guard::~Guard((__int64)v12);
  }
  else
  {
    v9 = PtiCurrent();
    v10 = PhkFirstValid((__int64)v9, 7LL);
    LOBYTE(v6) = xxxCallHook2WithTimeoutKind(v10, a3 == 0 ? 3 : 0, v5, a2, 1, 0) != 0;
  }
  return v6;
}
