/*
 * XREFs of ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@UEventTime@1@W4MouseInputDataProcessingOptions@@U_InputDeviceHandle@@PEBU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@PEB_K@Z
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::MouseInputDataEx(__int64 a1, __int64 a2, int a3, int a4)
{
  __int128 v9; // [rsp+40h] [rbp-40h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  __int128 v12; // [rsp+60h] [rbp-20h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h]

  v11 = -1LL;
  v12 = 0uLL;
  v13 = 0LL;
  *((LARGE_INTEGER *)&v9 + 1) = KeQueryPerformanceCounter(0LL);
  *(_QWORD *)&v9 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
                  * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
  v10 = *((_QWORD *)&v9 + 1);
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx(a1, a2, &v9, a4, (__int64)&v12, 0LL, 0LL);
  *(_DWORD *)(a1 + 112) = a3;
  return a1;
}
