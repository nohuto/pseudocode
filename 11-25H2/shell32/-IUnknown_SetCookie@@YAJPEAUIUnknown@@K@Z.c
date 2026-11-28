/*
 * XREFs of ?IUnknown_SetCookie@@YAJPEAUIUnknown@@K@Z @ 0x1801ACBCC
 * Callers:
 *     ?_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollection@@PEAI@Z @ 0x180012740 (-_CreateCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollect.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SetCookie(struct IUnknown *a1, unsigned int a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_527832f6_5fb1_414d_86cc_5bc1da0f4ed9,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
