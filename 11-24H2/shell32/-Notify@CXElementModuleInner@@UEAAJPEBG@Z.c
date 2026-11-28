/*
 * XREFs of ?Notify@CXElementModuleInner@@UEAAJPEBG@Z @ 0x180363660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::Notify(CXElementModuleInner *this, const unsigned __int16 *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
  if ( v3 && (**v3)(v3, &GUID_1d3293bc_ec01_400f_8179_8de5d53abeb7, &v5) >= 0 )
  {
    (*(void (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return 0LL;
}
