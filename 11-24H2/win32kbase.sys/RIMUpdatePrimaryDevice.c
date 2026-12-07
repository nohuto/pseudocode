/*
 * XREFs of RIMUpdatePrimaryDevice
 * Callers:
 *     rimAbSuppressLowerRankActivityInFrame
 *     RIMRemoveFromActiveDevices
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     RIMApiSetIsPointerInputTypeRedirected
 *     RIMGetPointerInputType
 */

__int64 __fastcall RIMUpdatePrimaryDevice(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8

  result = 0LL;
  v5 = *(_QWORD *)(a1 + 480);
  if ( v5 )
  {
    *(_DWORD *)(v5 + 368) &= ~1u;
  }
  if ( a2 )
  {
    *(_DWORD *)(a2 + 368) |= 1u;
    *(_QWORD *)(a1 + 480) = a2;
    v6 = RIMGetPointerInputType(a2, a2, a3);
    result = RIMApiSetIsPointerInputTypeRedirected(v6, v7, v8);
  }
  else
  {
    *(_QWORD *)(a1 + 480) = 0LL;
  }
  *(_DWORD *)(a1 + 488) = result;
  return result;
}
