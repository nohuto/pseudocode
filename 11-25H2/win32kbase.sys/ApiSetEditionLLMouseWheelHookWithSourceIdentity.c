/*
 * XREFs of ApiSetEditionLLMouseWheelHookWithSourceIdentity
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionLLMouseWheelHookWithSourceIdentity(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // esi
  __int64 v8; // r10
  __int64 result; // rax

  v4 = a4;
  v6 = a2;
  v8 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  result = 0LL;
  if ( *(_QWORD *)(v8 + 4808) )
  {
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(v8 + 4808))(a1, v6, a3, v4);
  }
  return result;
}
