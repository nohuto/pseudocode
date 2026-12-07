/*
 * XREFs of ApiSetEditionPostInertiaMessage
 * Callers:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionPostInertiaMessage(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v9; // ebx
  int (*v10)(void); // rax
  unsigned int (__fastcall *v11)(__int64, _QWORD, __int64, __int64, __int64); // rax

  v9 = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 6480LL);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v11 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable()
                                                                                                  + 48)
                                                                                      + 6488LL);
      if ( v11 )
      {
        return v11(a1, a2, a3, a4, a5);
      }
    }
  }
  return v9;
}
