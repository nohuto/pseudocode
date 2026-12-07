/*
 * XREFs of ApiSetEditionPostUpdateKeyStateEvent
 * Callers:
 *     PostUpdateKeyStateEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionPostUpdateKeyStateEvent(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  int (*v7)(void); // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 (__fastcall *v12)(__int64, __int64); // rax
  int v13; // eax

  v6 = 0;
  v7 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 5816LL);
  if ( v7 && v7() >= 0 )
  {
    v12 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48)
                                                     + 5824LL);
    if ( v12 )
    {
      v13 = v12(a1, a2);
    }
    else
    {
      v13 = 0;
    }
    LOBYTE(v6) = v13 != 0;
  }
  return v6;
}
