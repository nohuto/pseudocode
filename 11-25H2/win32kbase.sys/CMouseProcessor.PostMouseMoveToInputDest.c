/*
 * XREFs of ?PostMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@PEBU_InputDeviceHandle@@AEBUtagLOGICALPOINT@@_K33PEBUtagINPUT_MESSAGE_SOURCE@@PEBVSourceSecurityIdentity@UIPrivilegeIsolation@@W4PostMouseMoveOptions@@PEAU_mouseCursorEvent@@3@Z
 * Callers:
 *     ?DetectAndApplyMouseMovePostStrategy@CMouseProcessor@@AEAAXAEBVCInputDest@@AEBUtagLOGICALPOINT@@AEBVCMoveEvent@1@PEAU_mouseCursorEvent@@@Z
 *     ?PostPendingMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCInputDest@@@Z
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?GetUserWindow@CInputDest@@QEBAPEAUtagWND@@XZ
 *     _anonymous_namespace_::InMouseRawInputMode
 *     ApiSetEditionPostInputMessage
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CMouseProcessor::PostMouseMoveToInputDest(
        __int64 a1,
        CInputDest *a2,
        __int64 a3,
        unsigned __int16 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9,
        char a10,
        __int64 a11,
        __int64 a12)
{
  char v15; // dl
  struct tagWND *UserWindow; // rsi
  int v17; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  int v19; // ecx
  int v20; // edx
  int v21; // ecx
  __int64 result; // rax
  _QWORD v23[4]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v24; // [rsp+88h] [rbp-9h]

  if ( !anonymous_namespace_::InMouseRawInputMode(a2, 0LL, 1LL) )
  {
    v15 = a10;
    if ( (a10 & 2) != 0 )
    {
      UserWindow = CInputDest::GetUserWindow(a2);
    }
    else
    {
      UserWindow = 0LL;
    }
    v17 = (v15 & 1) != 0;
    if ( (v15 & 4) != 0 )
    {
      v17 |= 0x10u;
    }
    IsEnabledDeviceUsageNoInline = Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
    v19 = a4[2];
    v20 = *a4;
    v23[1] = 0LL;
    v21 = v20 | (v19 << 16);
    v23[0] = a3;
    v23[2] = a11;
    v23[3] = a12;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v24 = a9;
    }
    else
    {
      v24 = 0LL;
    }
    ApiSetEditionPostInputMessage((__int64)a2, (__int64)UserWindow, 0x200u, 0LL, v21, a5, a6, a7, v17, a8, (__int64)v23);
  }
  result = CInputDest::GetQueue(a2, 2);
  if ( result )
  {
    *(_DWORD *)(result + 500) &= ~0x20u;
  }
  return result;
}
