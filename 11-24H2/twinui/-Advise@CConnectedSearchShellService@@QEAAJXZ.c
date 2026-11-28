/*
 * XREFs of ?Advise@CConnectedSearchShellService@@QEAAJXZ @ 0x18007259C
 * Callers:
 *     ?PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ @ 0x180071D90 (-PerformDelayedInitialization@CConnectedSearchShellService@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::Advise(CConnectedSearchShellService *this)
{
  __int64 v1; // r11
  __int64 result; // rax

  v1 = *((_QWORD *)this + 36);
  result = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64, char *))(*(_QWORD *)v1 + 72LL))(
             *((_QWORD *)this + 36),
             ((unsigned __int64)this + 176) & -(__int64)(this != 0LL),
             192LL,
             (char *)this + 280);
  return result;
}
