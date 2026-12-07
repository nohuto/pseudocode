/*
 * XREFs of ApiSetEditionLLMouseButtonHook
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionLLMouseButtonHook
 */

__int64 __fastcall ApiSetEditionLLMouseButtonHook(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, int a5)
{
  unsigned int v6; // esi
  unsigned int v9; // ebx
  int (*v10)(void); // rax
  __int128 v12; // [rsp+30h] [rbp-18h] BYREF

  v6 = a3;
  v9 = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4784LL);
  if ( v10 && v10() >= 0 )
  {
    v12 = *a4;
    return (unsigned int)EditionLLMouseButtonHook(a1, a2, v6, &v12, a5);
  }
  return v9;
}
