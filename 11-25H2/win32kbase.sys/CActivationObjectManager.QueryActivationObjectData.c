/*
 * XREFs of ?QueryActivationObjectData@CActivationObjectManager@@QEAAJAEBU_LUID@@PEAU_tagActivationObjectData@@@Z
 * Callers:
 *     NtUserConfigureActivationObject
 * Callees:
 *     ?GetActivationObjectFromLuid@CActivationObjectManager@@AEBAPEAVCActivationObject@@AEBU_LUID@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     RIMLockShared
 */

__int64 __fastcall CActivationObjectManager::QueryActivationObjectData(
        CActivationObjectManager *this,
        const struct _LUID *a2,
        struct _tagActivationObjectData *a3)
{
  unsigned int v6; // r15d
  struct CActivationObject *ActivationObjectFromLuid; // rax
  struct CActivationObject *v8; // rdi
  unsigned int ThreadId; // eax
  __int128 v11; // [rsp+20h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-20h]

  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  *((_QWORD *)a3 + 4) = 0LL;
  v6 = -1073741275;
  RIMLockShared((PULONG_PTR)this + 2);
  ActivationObjectFromLuid = CActivationObjectManager::GetActivationObjectFromLuid(this, a2);
  v8 = ActivationObjectFromLuid;
  if ( ActivationObjectFromLuid )
  {
    v6 = 0;
    *(_QWORD *)&v11 = *((_QWORD *)ActivationObjectFromLuid + 5);
    *((_QWORD *)&v11 + 1) = *((_QWORD *)ActivationObjectFromLuid + 9);
    *(_QWORD *)&v12 = *((_QWORD *)ActivationObjectFromLuid + 6);
    DWORD2(v12) = *((_DWORD *)ActivationObjectFromLuid + 14);
    HIDWORD(v12) = (unsigned int)PsGetProcessId(*((PEPROCESS *)ActivationObjectFromLuid + 3)) & 0xFFFFFFFC;
    ThreadId = (unsigned int)PsGetThreadId(*((PETHREAD *)v8 + 4));
    *(_OWORD *)a3 = v11;
    *((_OWORD *)a3 + 1) = v12;
    *((_QWORD *)a3 + 4) = ThreadId;
  }
  CPushLock::ReleaseLock((PULONG_PTR)this + 2);
  return v6;
}
