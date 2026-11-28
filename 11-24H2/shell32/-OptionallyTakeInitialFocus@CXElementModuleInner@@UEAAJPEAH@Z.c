/*
 * XREFs of ?OptionallyTakeInitialFocus@CXElementModuleInner@@UEAAJPEAH@Z @ 0x180363A70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::OptionallyTakeInitialFocus(CXElementModuleInner *this, int *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
  v4 = -2147467259;
  if ( v3 )
  {
    v6 = 0LL;
    if ( (**v3)(v3, &GUID_e1f5ec9f_f933_492b_a242_c3cdac6ecfbd, &v6) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 32LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return v4;
}
