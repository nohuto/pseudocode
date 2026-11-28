/*
 * XREFs of ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z @ 0x1803916B4
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18038F4AC (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D658C (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall IsAvailablePositionForApp(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rax
  unsigned __int16 **v6; // [rsp+68h] [rbp+20h] BYREF

  v4 = *a4;
  v6 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, __int64, __int64))(v4 + 24))(a4, 2LL, a2) >= 0 )
    FreeRegisteredAppsList((LPVOID **)&v6, 0);
  return 0;
}
