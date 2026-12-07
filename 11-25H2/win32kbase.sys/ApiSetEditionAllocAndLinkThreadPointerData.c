/*
 * XREFs of ApiSetEditionAllocAndLinkThreadPointerData
 * Callers:
 *     ?AddThreadPointerData@CTouchProcessor@@QEAAHPEAUtagTHREADINPUTPOINTERLIST@@GK_KIUtagINPUTDEST@@H@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionAllocAndLinkThreadPointerData(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rbx
  int (*v6)(void); // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 (__fastcall *v11)(__int64); // rax

  v5 = 0LL;
  v6 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6432LL);
  if ( v6 )
  {
    if ( v6() >= 0 )
    {
      v11 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v8, v7, v9, v10) + 48) + 6440LL);
      if ( v11 )
      {
        return v11(a1);
      }
    }
  }
  return v5;
}
