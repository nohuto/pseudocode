/*
 * XREFs of ?MarkCompleted@CompositionTokenObject@@QEAAJXZ
 * Callers:
 *     ?ResolveCompositionHandleToken@CTokenManager@@IEAAJAEBU_D3DKMT_COMPOSITION_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?Complete@CTokenBase@@UEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall CompositionTokenObject::MarkCompleted(LARGE_INTEGER *this)
{
  unsigned int v2; // edi
  void (*v3)(void); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *p_QuadPart; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)&this[11].QuadPart, 0);
  v2 = 0;
  if ( this[8].LowPart == 1 )
  {
    v3 = *(void (**)(void))(this[5].QuadPart + 24);
    if ( (char *)v3 == (char *)CTokenBase::Complete )
    {
      CTokenBase::Complete(this + 5);
    }
    else
    {
      v3();
    }
  }
  else
  {
    v2 = -1073741823;
  }
  CurrentThreadId = PsGetCurrentThreadId();
  p_QuadPart = (unsigned __int64 *)&this[11].QuadPart;
  if ( CurrentThreadId == (HANDLE)this[12].QuadPart )
  {
    this[12].QuadPart = 0LL;
    ExReleasePushLockExclusiveEx(p_QuadPart, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(p_QuadPart, 0);
  }
  KeLeaveCriticalRegion();
  return v2;
}
