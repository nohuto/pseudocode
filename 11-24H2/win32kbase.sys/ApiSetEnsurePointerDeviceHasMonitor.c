/*
 * XREFs of ApiSetEnsurePointerDeviceHasMonitor
 * Callers:
 *     RIMProcessAnyPointerDeviceInput
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetEnsurePointerDeviceHasMonitor(__int64 a1)
{
  unsigned int v2; // ebx
  int (*v3)(void); // rax
  unsigned int (__fastcall *v5)(__int64); // rax

  v2 = 0;
  v3 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4368LL);
  if ( v3 )
  {
    if ( v3() >= 0 )
    {
      v5 = *(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4376LL);
      if ( v5 )
      {
        return v5(a1);
      }
    }
  }
  return v2;
}
