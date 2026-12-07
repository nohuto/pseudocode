/*
 * XREFs of ?MarkPending@FlipManagerTokenObject@@QEAAJXZ
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?Pending@CFlipManagerToken@@UEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall FlipManagerTokenObject::MarkPending(FlipManagerTokenObject *this)
{
  unsigned int v2; // edi
  void (*v3)(void); // rax
  HANDLE CurrentThreadId; // rax
  unsigned __int64 *v5; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 11, 0);
  v2 = 0;
  if ( *((_DWORD *)this + 16) )
  {
    v2 = -1073741823;
  }
  else
  {
    v3 = *(void (**)(void))(*((_QWORD *)this + 5) + 16LL);
    if ( (char *)v3 == (char *)CFlipManagerToken::Pending )
    {
      CFlipManagerToken::Pending((FlipManagerTokenObject *)((char *)this + 40));
    }
    else
    {
      v3();
    }
  }
  CurrentThreadId = PsGetCurrentThreadId();
  v5 = (unsigned __int64 *)((char *)this + 88);
  if ( CurrentThreadId == *((HANDLE *)this + 12) )
  {
    *((_QWORD *)this + 12) = 0LL;
    ExReleasePushLockExclusiveEx(v5, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v5, 0);
  }
  KeLeaveCriticalRegion();
  return v2;
}
