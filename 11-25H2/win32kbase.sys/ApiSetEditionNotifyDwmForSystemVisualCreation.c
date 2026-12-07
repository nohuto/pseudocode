/*
 * XREFs of ApiSetEditionNotifyDwmForSystemVisualCreation
 * Callers:
 *     ?SetSystemVisual@CHwndTargetProp@@QEAAJW4_HwndTargetType@@PEAUCompositionObject@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionNotifyDwmForSystemVisualCreation(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int (__fastcall *v13)(__int64, _QWORD, __int64); // rax

  v5 = a2;
  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7432LL);
  if ( !v8 || v8() < 0 )
  {
    return 0LL;
  }
  v13 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(
                                                                                v10,
                                                                                v9,
                                                                                v11,
                                                                                v12)
                                                                            + 48)
                                                                + 7440LL);
  if ( v13 )
  {
    return v13(a1, v5, a3);
  }
  return v7;
}
