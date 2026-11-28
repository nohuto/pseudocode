/*
 * XREFs of ?TranslateAcceleratorIO@CXElementModuleInner@@UEAAJPEAUtagMSG@@@Z @ 0x180363DA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::TranslateAcceleratorIO(CXElementModuleInner *this, struct tagMSG *a2)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 1;
  if ( v3 && (**v3)(v3, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v6) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct tagMSG *))(*(_QWORD *)v6 + 40LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
