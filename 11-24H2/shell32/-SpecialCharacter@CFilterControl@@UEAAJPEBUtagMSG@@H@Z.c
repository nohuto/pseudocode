/*
 * XREFs of ?SpecialCharacter@CFilterControl@@UEAAJPEBUtagMSG@@H@Z @ 0x180437C90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CFilterControl::SpecialCharacter(CFilterControl *this, const struct tagMSG *a2, unsigned int a3)
{
  int (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  v3 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
  v6 = 0;
  v8 = 0LL;
  if ( (**v3)(v3, &GUID_df4ec95d_d7da_48f4_b076_ec216c0a9f0c, &v8) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, const struct tagMSG *, _QWORD))(*(_QWORD *)v8 + 136LL))(v8, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
