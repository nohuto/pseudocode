/*
 * XREFs of ApiSetEditionLLMouseWheelHook
 * Callers:
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     EditionLLMouseWheelHook
 */

__int64 __fastcall ApiSetEditionLLMouseWheelHook(__int64 a1, __int64 a2, __int128 *a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebp
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  __int128 v11; // [rsp+20h] [rbp-18h] BYREF

  v4 = a4;
  v6 = a2;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 4768LL);
  if ( v9 && v9() >= 0 )
  {
    v11 = *a3;
    return (unsigned int)EditionLLMouseWheelHook(a1, v6, &v11, v4, v11);
  }
  return v8;
}
