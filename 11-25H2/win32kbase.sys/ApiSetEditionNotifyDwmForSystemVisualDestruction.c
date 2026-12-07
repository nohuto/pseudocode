/*
 * XREFs of ApiSetEditionNotifyDwmForSystemVisualDestruction
 * Callers:
 *     ?ClearSystemVisual@CHwndTargetProp@@QEAAHW4_HwndTargetType@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionNotifyDwmForSystemVisualDestruction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int (__fastcall *v12)(__int64, _QWORD); // rax

  v4 = a2;
  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 7448LL);
  if ( !v7 || v7() < 0 )
  {
    return 0LL;
  }
  v12 = *(unsigned int (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48)
                                                       + 7456LL);
  if ( v12 )
  {
    return v12(a1, v4);
  }
  return v6;
}
