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

__int64 __fastcall xxxCallMouseHook(unsigned int a1, __int64 a2, int a3)
{
  __int64 v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rbx
  __int64 Valid; // rax
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rax
  char v16; // [rsp+28h] [rbp-40h]
  char v17; // [rsp+28h] [rbp-40h]
  _BYTE v18[24]; // [rsp+30h] [rbp-38h] BYREF

  v5 = a1;
  v8 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
  {
    RegularHookDispatchUIPIState::Guard::Guard((__int64)v18);
    v11 = PtiCurrent(v10, v9);
    RegularHookDispatchUIPIState::CaptureOriginalInputTarget((__int64)v11 + 1648, *((_QWORD *)v11 + 58) + 296LL);
    Valid = PhkFirstValid((__int64)v11, 7);
    v16 = 0;
    LOBYTE(v8) = xxxCallHook2WithTimeoutKind(Valid, a3 == 0 ? 3 : 0, (unsigned int)v5, a2, 1, v16) != 0;
    RegularHookDispatchUIPIState::Guard::~Guard((__int64)v18);
  }
  else
  {
    v13 = PtiCurrent(v7, v6);
    v14 = PhkFirstValid((__int64)v13, 7);
    v17 = 0;
    LOBYTE(v8) = xxxCallHook2WithTimeoutKind(v14, a3 == 0 ? 3 : 0, v5, a2, 1, v17) != 0;
  }
  return v8;
}
