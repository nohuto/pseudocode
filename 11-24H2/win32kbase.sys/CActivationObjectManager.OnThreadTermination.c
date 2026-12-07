/*
 * XREFs of ?OnThreadTermination@CActivationObjectManager@@QEAAXXZ
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     UserDereferenceDwmProcess
 */

void __fastcall CActivationObjectManager::OnThreadTermination(CActivationObjectManager *this)
{
  __int64 v2; // r8
  _QWORD **v3; // rsi
  _QWORD *v4; // rdi
  _DWORD *v5; // r15
  _QWORD *i; // rcx
  __int128 v7; // [rsp+28h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-29h]
  int v9; // [rsp+40h] [rbp-21h]
  __int64 v10; // [rsp+58h] [rbp-9h]
  _QWORD v11[6]; // [rsp+68h] [rbp+7h] BYREF

  memset(v11, 0, sizeof(v11));
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
  v3 = (_QWORD **)*((_QWORD *)this + 1);
  v4 = v3;
  while ( v4 )
  {
    v4 = (_QWORD *)*v4;
    if ( ((unsigned __int8)v4 & 1) != 0 )
    {
      break;
    }
LABEL_7:
    if ( !v4 )
    {
      goto LABEL_17;
    }
    v5 = v4 - 1;
    if ( (struct _KTHREAD *)v4[3] == KeGetCurrentThread() )
    {
      for ( i = v3; (*i & 1) == 0; i = (_QWORD *)*i )
      {
        if ( (_QWORD *)*i == v4 )
        {
          *i = *v4;
          --*(_DWORD *)this;
          *v4 |= 0x8000000000000002uLL;
          v4 = i;
          break;
        }
      }
      if ( (v5[14] & 4) != 0 )
      {
        CActivationObjectManager::ZapForeground(
          this,
          (struct CActivationObjectManager::ForegroundChangeTracker *)v11,
          v2);
      }
      v10 = 0LL;
      v7 = 0LL;
      v8 = 0LL;
      v9 = 0;
      CActivationObjectManager::NotifySystemSateChanged((__int64)i, (__int64)v5, 1LL, (unsigned int *)&v7);
      UserDereferenceDwmProcess(v5);
    }
  }
  for ( ++v3; (unsigned __int64)v3 < *((_QWORD *)this + 1) + 8 * ((unsigned __int64)*((unsigned int *)this + 1) >> 5); ++v3 )
  {
    v4 = *v3;
    if ( ((unsigned __int8)*v3 & 1) == 0 )
    {
      goto LABEL_7;
    }
  }
LABEL_17:
  CPushLock::ReleaseLock((PULONG_PTR)this + 2);
  CActivationObjectManager::ForegroundChangeTracker::~ForegroundChangeTracker((CActivationObjectManager::ForegroundChangeTracker *)v11);
}
