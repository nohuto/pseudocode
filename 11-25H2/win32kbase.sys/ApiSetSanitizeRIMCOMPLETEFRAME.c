/*
 * XREFs of ApiSetSanitizeRIMCOMPLETEFRAME
 * Callers:
 *     ?ProcessInput@CTouchProcessor@@QEAAXPEAX0KHHPEA_N@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetSanitizeRIMCOMPLETEFRAME(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  int (*v5)(void); // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v10)(__int64); // rax

  v4 = a1;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5976LL);
  if ( v5 && v5() >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v7, v6, v8, v9) + 48) + 5984LL);
    if ( v10 )
    {
      return v10(v4);
    }
    else
    {
      return 0LL;
    }
  }
  return v4;
}
