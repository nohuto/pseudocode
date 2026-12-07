/*
 * XREFs of ApiSetEditionLLMouseButtonHookWithSourceIdentity
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionLLMouseButtonHookWithSourceIdentity(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  unsigned int v6; // edi
  __int64 v9; // r10
  __int64 result; // rax
  __int64 (__fastcall *v11)(__int64, __int64, _QWORD, __int64, int); // r11

  v6 = a3;
  v9 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48);
  result = 0LL;
  v11 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int))(v9 + 4800);
  if ( v11 )
  {
    return v11(a1, a2, v6, a4, a5);
  }
  return result;
}
