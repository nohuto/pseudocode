/*
 * XREFs of ?ConfigureActivationObject@CActivationObjectManager@@QEAAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 * Callers:
 *     ?ConfigureActivationObject@ForegroundManagement@@YAJAEBU_LUID@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@W4ACTIVATION_OBJECT_STATE@@3@Z
 * Callees:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?GetActivationObjectFromLuid@CActivationObjectManager@@AEBAPEAVCActivationObject@@AEBU_LUID@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 */

__int64 __fastcall CActivationObjectManager::ConfigureActivationObject(
        unsigned __int64 *a1,
        const struct _LUID *a2,
        unsigned int a3,
        int a4,
        char a5,
        char a6)
{
  unsigned int v10; // ebp
  struct CActivationObject *ActivationObjectFromLuid; // rax
  __int64 v12; // r8
  int v14; // ecx
  char v15; // dl
  _DWORD v16[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  int v19; // [rsp+48h] [rbp-30h]
  int v20; // [rsp+4Ch] [rbp-2Ch]
  __int64 v21; // [rsp+50h] [rbp-28h]
  __int64 v22; // [rsp+58h] [rbp-20h]

  v16[0] = 0;
  v16[1] = 0;
  v18 = 0LL;
  v17 = 0LL;
  v19 = 0;
  v20 = 0;
  v22 = 0LL;
  v10 = -1073741275;
  v21 = 0LL;
  CPushLock::AcquireLockExclusive(a1 + 2);
  ActivationObjectFromLuid = CActivationObjectManager::GetActivationObjectFromLuid((CActivationObjectManager *)a1, a2);
  if ( ActivationObjectFromLuid )
  {
    v14 = *((_DWORD *)ActivationObjectFromLuid + 14);
    v10 = 0;
    v15 = v14 ^ (a6 & a5 | v14 & ~a5);
    if ( (v15 & 1) != 0 )
    {
      v14 ^= 1u;
      *((_DWORD *)ActivationObjectFromLuid + 14) = v14;
    }
    if ( (v15 & 2) != 0 )
    {
      v14 ^= 2u;
      *((_DWORD *)ActivationObjectFromLuid + 14) = v14;
    }
    if ( (v15 & 4) != 0 )
    {
      if ( (~(_BYTE)v14 & 4) != 0 )
      {
        v10 = CActivationObjectManager::SetForeground(
                (CActivationObjectManager *)a1,
                (__int64)ActivationObjectFromLuid,
                a3,
                a4,
                (struct CActivationObjectManager::ForegroundChangeTracker *)v16);
      }
      else
      {
        CActivationObjectManager::ZapForeground(
          (CActivationObjectManager *)a1,
          (struct CActivationObjectManager::ForegroundChangeTracker *)v16,
          v12);
      }
    }
  }
  CPushLock::ReleaseLock(a1 + 2);
  CActivationObjectManager::ForegroundChangeTracker::~ForegroundChangeTracker((CActivationObjectManager::ForegroundChangeTracker *)v16);
  return v10;
}
