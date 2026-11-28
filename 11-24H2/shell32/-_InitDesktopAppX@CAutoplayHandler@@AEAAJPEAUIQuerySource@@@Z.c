/*
 * XREFs of ?_InitDesktopAppX@CAutoplayHandler@@AEAAJPEAUIQuerySource@@@Z @ 0x1803FBBC4
 * Callers:
 *     ?InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z @ 0x1801A0A20 (-InitializeStatic@CAutoplayHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutoplayHandler::_InitDesktopAppX(CAutoplayHandler *this, struct IQuerySource *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  int v6; // ebx
  int (__fastcall *v7)(struct IQuerySource *, __int64, const wchar_t *, int *); // rax
  int v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = *((_QWORD *)this + 2);
  v6 = 0;
  v7 = *(int (__fastcall **)(struct IQuerySource *, __int64, const wchar_t *, int *))(v2 + 40);
  v9 = 0;
  if ( v7(a2, v4, L"DesktopAppX", &v9) >= 0 )
    LOBYTE(v6) = v9 == 1;
  *((_DWORD *)this + 54) = v6;
  return 0LL;
}
