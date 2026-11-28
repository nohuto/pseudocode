/*
 * XREFs of ?IsAssocHandlerNumberMoreThan@@YAHIPEAUIEnumAssocHandlers@@@Z @ 0x180166DDC
 * Callers:
 *     ?EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z @ 0x1800A623C (-EnumOpenTasks@@YAJPEAUIUnknown@@PEAPEAUIUICommand@@@Z.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180166BC0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
_BOOL8 __fastcall IsAssocHandlerNumberMoreThan(unsigned int a1, struct IEnumAssocHandlers *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    v5 = ((__int64 (__fastcall *)(struct IEnumAssocHandlers *, __int64, __int64 *))a2->lpVtbl->Next)(a2, 1LL, &v8);
    v6 = v8;
    if ( v5 )
      break;
    ++v4;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      v6 = v8;
    }
  }
  while ( v4 <= a1 );
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v4 > a1;
}
