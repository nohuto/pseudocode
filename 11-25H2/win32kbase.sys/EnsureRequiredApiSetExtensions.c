/*
 * XREFs of ?EnsureRequiredApiSetExtensions@@YAXXZ
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall EnsureRequiredApiSetExtensions(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int (*v4)(void); // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int (*v14)(void); // rax

  v4 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 1544LL);
  if ( !v4 || v4() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"xxxUnlockMenuState", 0LL, 0LL);
  }
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 48) + 1112LL);
  if ( !v9 || v9() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"HasHidTable", 0LL, 0LL);
  }
  v14 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 1280LL);
  if ( !v14 || v14() < 0 )
  {
    KeBugCheckEx(0x164u, 3uLL, (ULONG_PTR)L"LockQCursor", 0LL, 0LL);
  }
}
