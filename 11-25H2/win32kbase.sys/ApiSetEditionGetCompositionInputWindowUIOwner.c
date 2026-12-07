/*
 * XREFs of ApiSetEditionGetCompositionInputWindowUIOwner
 * Callers:
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionGetCompositionInputWindowUIOwner(__int64 a1)
{
  __int64 v2; // rbx
  int (*v3)(void); // rax
  __int64 (__fastcall *v4)(__int64); // rax

  v2 = 0LL;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5352LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5360LL);
      if ( v4 )
      {
        return v4(a1);
      }
    }
  }
  return v2;
}
