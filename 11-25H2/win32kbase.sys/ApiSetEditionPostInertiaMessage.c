/*
 * XREFs of ApiSetEditionPostInertiaMessage
 * Callers:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionPostInertiaMessage(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // ebp
  unsigned int v9; // ebx
  int (*v10)(void); // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int (__fastcall *v15)(__int64, _QWORD, __int64, __int64, __int64); // rax

  v7 = a2;
  v9 = 0;
  v10 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6480LL);
  if ( v10 )
  {
    if ( v10() >= 0 )
    {
      v15 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v13, v14)
                                                                                                  + 48)
                                                                                      + 6488LL);
      if ( v15 )
      {
        return v15(a1, v7, a3, a4, a5);
      }
    }
  }
  return v9;
}
