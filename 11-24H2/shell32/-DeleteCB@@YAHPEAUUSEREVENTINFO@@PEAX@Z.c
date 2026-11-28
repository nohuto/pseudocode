/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x1803A7AF0
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x1803A7C10 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DeleteCB(void *p, void *pData)
{
  __int64 v3; // rdi

  if ( !*(_QWORD *)p )
  {
    v3 = *((_QWORD *)p + 3);
    if ( v3 )
    {
      IUnknown_SetSite(*((IUnknown **)p + 3), 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  operator delete(p, (const struct std::nothrow_t *)0x28);
  return 1LL;
}
