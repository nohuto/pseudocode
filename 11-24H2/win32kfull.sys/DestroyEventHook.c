/*
 * XREFs of DestroyEventHook
 * Callers:
 *     _UnhookWinEvent
 *     FreeThreadsWinEvents
 * Callees:
 *     ??$vInitAndLock@$$V@?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAAXXZ
 *     ??0?$ObjectLockBase@$$V@?$DomainExclusiveBase@VDLT_HANDLEMANAGER@@@?$DomainSharedBase@$$V@@IEAA@XZ
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     __security_check_cookie
 *     RemoveHmodDependency
 */

void __fastcall DestroyEventHook(struct _HEAD *a1)
{
  int v2; // edi
  __int64 UserSessionState; // rax
  __int64 v4; // rcx
  __int64 v5; // rsi
  struct _HEAD **i; // rcx
  struct _HEAD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  tagDomLock *v10; // rcx
  _DWORD *v11; // r8
  int v12; // r9d
  unsigned int v13; // r10d
  int v14; // ecx
  _BYTE v15[8]; // [rsp+20h] [rbp-40h] BYREF
  tagDomLock *v16; // [rsp+28h] [rbp-38h] BYREF
  char v17; // [rsp+30h] [rbp-30h]
  char v18; // [rsp+50h] [rbp-10h]

  v2 = 0;
  UserSessionState = W32GetUserSessionState(a1);
  if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(UserSessionState + 43520)) != 1 )
  {
    __int2c();
  }
  v5 = W32GetUserSessionState(v4);
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)v15, a1);
  *((_DWORD *)a1 + 10) |= 1u;
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v16);
  DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v16);
  if ( (unsigned int)HMMarkObjectDestroy((__int64)a1) )
  {
    if ( v18 && v16 )
    {
      if ( v17 )
      {
        tagDomLock::UnLockExclusive(v16);
      }
      else
      {
        tagDomLock::UnLockShared(v16);
      }
    }
    for ( i = (struct _HEAD **)(v5 + 58080); ; i = (struct _HEAD **)((char *)v7 + 24) )
    {
      v7 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v7 == a1 )
      {
        *i = (struct _HEAD *)*((_QWORD *)a1 + 3);
        break;
      }
    }
    v8 = *(_QWORD *)(v5 + 58080);
    while ( v8 )
    {
      v11 = &unk_140376174;
      v12 = 0;
      v13 = 0;
      do
      {
        if ( *(v11 - 1) > *(_DWORD *)(v8 + 36) )
        {
          break;
        }
        i = (struct _HEAD **)++v13;
        if ( (unsigned int)(*((_DWORD *)&unk_140376170 + 2 * v13) - 1) >= *(_DWORD *)(v8 + 32) )
        {
          v12 |= *v11;
        }
        v11 += 2;
      }
      while ( v13 < 0xF );
      v8 = *(_QWORD *)(v8 + 24);
      v2 |= v12;
    }
    *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(i) + 21056) + 1892LL) = v2;
    v14 = *((_DWORD *)a1 + 18);
    if ( v14 >= 0 )
    {
      RemoveHmodDependency(v14);
    }
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::ObjectLockBase<>((__int64)&v16);
    DomainSharedBase<>::DomainExclusiveBase<DLT_HANDLEMANAGER>::ObjectLockBase<>::vInitAndLock<>((__int64)&v16);
    HMFreeObject((__int64)a1);
    if ( v18 )
    {
      v10 = v16;
      if ( v16 )
      {
        if ( v17 )
        {
          tagDomLock::UnLockExclusive(v16);
        }
        else
        {
          tagDomLock::UnLockShared(v16);
        }
      }
    }
    if ( v15[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v10) + 20952) = 0LL;
    }
  }
  else
  {
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)&v16);
    if ( v15[0] )
    {
      *(_QWORD *)(W32GetUserSessionState(v9) + 20952) = 0LL;
    }
  }
}
