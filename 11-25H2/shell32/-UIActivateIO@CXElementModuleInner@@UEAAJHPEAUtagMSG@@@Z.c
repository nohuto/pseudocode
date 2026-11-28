/*
 * XREFs of ?UIActivateIO@CXElementModuleInner@@UEAAJHPEAUtagMSG@@@Z @ 0x18036B3D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXElementModuleInner::UIActivateIO(CXElementModuleInner *this, unsigned int a2, struct tagMSG *a3)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v4; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 0;
  v8 = 0LL;
  if ( v3 && (**v3)(v3, &GUID_68284faa_6a48_11d0_8c78_00c04fd918b4, &v8) >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct tagMSG *))(*(_QWORD *)v8 + 24LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v4;
}
