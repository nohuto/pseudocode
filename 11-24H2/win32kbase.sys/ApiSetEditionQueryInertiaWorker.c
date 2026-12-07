/*
 * XREFs of ApiSetEditionQueryInertiaWorker
 * Callers:
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEditionQueryInertiaWorker(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int (*v5)(void); // rax
  unsigned int (__fastcall *v6)(__int64, __int64); // rax

  v4 = 0;
  v5 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7184LL);
  if ( v5 )
  {
    if ( v5() >= 0 )
    {
      v6 = *(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 7192LL);
      if ( v6 )
      {
        return v6(a1, a2);
      }
    }
  }
  return v4;
}
