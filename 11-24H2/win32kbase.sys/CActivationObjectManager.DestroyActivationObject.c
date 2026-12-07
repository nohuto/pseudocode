/*
 * XREFs of ?DestroyActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@@Z
 * Callers:
 *     NtUserDestroyActivationObject
 * Callees:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?GetActivationObjectFromLuid@CActivationObjectManager@@AEBAPEAVCActivationObject@@AEBU_LUID@@@Z
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     UserDereferenceDwmProcess
 */

__int64 __fastcall CActivationObjectManager::DestroyActivationObject(
        CActivationObjectManager *this,
        const struct _LUID *a2)
{
  unsigned int v2; // esi
  unsigned __int64 *v3; // rbx
  struct CActivationObject *ActivationObjectFromLuid; // rax
  struct CActivationObject *v7; // rdi
  _QWORD *v8; // r10
  __int64 v9; // r8
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-29h] BYREF
  __int64 v14; // [rsp+30h] [rbp-19h]
  int v15; // [rsp+38h] [rbp-11h]
  __int64 v16; // [rsp+50h] [rbp+7h]
  _QWORD v17[6]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v18; // [rsp+B0h] [rbp+67h]

  v2 = 0;
  v3 = (unsigned __int64 *)((char *)this + 16);
  memset(v17, 0, sizeof(v17));
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 2);
  ActivationObjectFromLuid = CActivationObjectManager::GetActivationObjectFromLuid(this, a2);
  v7 = ActivationObjectFromLuid;
  if ( !ActivationObjectFromLuid )
  {
LABEL_12:
    CPushLock::ReleaseLock(v3);
    UserDereferenceDwmProcess(v7);
    goto LABEL_13;
  }
  if ( *((struct _KTHREAD **)ActivationObjectFromLuid + 4) == KeGetCurrentThread() )
  {
    v8 = (_QWORD *)((char *)ActivationObjectFromLuid + 8);
    v18 = *((_QWORD *)ActivationObjectFromLuid + 2) & (-1LL << (*((_DWORD *)this + 1) & 0x1F));
    v9 = 37
       * (BYTE6(v18)
        + 37
        * (BYTE5(v18)
         + 37
         * (BYTE4(v18)
          + 37 * (BYTE3(v18) + 37 * (BYTE2(v18) + 37 * (BYTE1(v18) + 37 * ((unsigned __int8)v18 + 11623883LL)))))));
    v10 = (_QWORD *)(*((_QWORD *)this + 1)
                   + 8LL * (((_DWORD)v9 + HIBYTE(v18)) & (unsigned int)((*((_DWORD *)this + 1) >> 5) - 1)));
    v11 = 0x8000000000000002uLL;
    while ( (*v10 & 1) == 0 )
    {
      if ( (_QWORD *)*v10 == v8 )
      {
        *v10 = *v8;
        --*(_DWORD *)this;
        *v8 |= 0x8000000000000002uLL;
        break;
      }
      v10 = (_QWORD *)*v10;
    }
    if ( (*((_DWORD *)ActivationObjectFromLuid + 14) & 4) != 0 )
    {
      CActivationObjectManager::ZapForeground(this, (struct CActivationObjectManager::ForegroundChangeTracker *)v17, v9);
    }
    v16 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0;
    CActivationObjectManager::NotifySystemSateChanged(v11, (__int64)v7, 1LL, (unsigned int *)&v13);
    goto LABEL_12;
  }
  CPushLock::ReleaseLock(v3);
  v2 = -1073741790;
LABEL_13:
  CActivationObjectManager::ForegroundChangeTracker::~ForegroundChangeTracker((CActivationObjectManager::ForegroundChangeTracker *)v17);
  return v2;
}
