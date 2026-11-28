/*
 * XREFs of ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x18044C6E8
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x1801F17F4 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x18044C5F0 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IUnknown_SetCancelObject(struct IUnknown *a1, struct ICancelMethodCalls *a2)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v6 = 0LL;
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a1,
         &GUID_81f36328_caf0_4be8_9e98_3fe08e778c0c,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, struct ICancelMethodCalls *))(*(_QWORD *)v6 + 24LL))(v6, a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
