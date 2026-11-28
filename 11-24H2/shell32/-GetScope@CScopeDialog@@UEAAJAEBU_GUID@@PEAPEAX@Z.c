/*
 * XREFs of ?GetScope@CScopeDialog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180427E40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CScopeDialog::GetScope(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  if ( *((_QWORD *)this + 19) )
  {
    v7 = *((_QWORD *)this + 18);
    v9 = 0;
    if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v9) >= 0 )
    {
      if ( v9 )
        return (***((unsigned int (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 19))(
                 *((_QWORD *)this + 19),
                 a2,
                 a3);
    }
  }
  return v6;
}
