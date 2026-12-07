/*
 * XREFs of _BuildPropList
 * Callers:
 *     NtUserBuildPropList
 * Callees:
 *     ??0?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@AEAUtagObjLock@@@Z
 *     ??1?$ObjectLock@UtagObjLock@@@?$DomainExclusive@$$V@?$DomainShared@$$V@SharedUserCritOnly@@QEAA@XZ
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall BuildPropList(__int64 a1, char *a2, unsigned int a3, int *a4)
{
  SIZE_T v6; // r14
  char *v7; // r15
  __int64 v8; // rbx
  _DWORD *v9; // rdx
  int v10; // r9d
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // edx
  __int64 v14; // rcx
  _DWORD *v16; // rdx
  int v17; // [rsp+24h] [rbp-94h]
  unsigned int v18; // [rsp+28h] [rbp-90h]
  _BYTE v20[48]; // [rsp+50h] [rbp-68h] BYREF

  v17 = 0;
  v6 = 16LL * a3;
  v7 = &a2[v6 - 16];
  SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::ObjectLock<tagObjLock>(
    (__int64)v20,
    *(tagObjLock **)(a1 + 144));
  LockRefactorStagingAssertOwned(*(struct _KTHREAD ***)(a1 + 144));
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 24LL);
  if ( v8 )
  {
    v18 = 0;
    ProbeForWrite(a2, v6, 4u);
    v9 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v9 = (_DWORD *)MmUserProbeAddress;
    }
    *v9 = *v9;
    v10 = *(_DWORD *)(v8 + 4);
    v11 = v8 + 8;
    v12 = 0;
    v13 = 0;
    while ( v10 )
    {
      if ( &a2[16 * v13] > v7 )
      {
        v13 = 0;
        v18 = -1073741789;
      }
      if ( (*(_BYTE *)(v11 + 10) & 1) == 0 )
      {
        v14 = 2LL * v13;
        *(_QWORD *)&a2[8 * v14] = *(_QWORD *)v11;
        *(_WORD *)&a2[8 * v14 + 8] = *(_WORD *)(v11 + 8);
        ++v13;
        v17 = ++v12;
      }
      v11 += 16LL;
      --v10;
    }
    *a4 = v17;
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v20);
    return v18;
  }
  else
  {
    v16 = a4;
    if ( (unsigned __int64)a4 >= MmUserProbeAddress )
    {
      v16 = (_DWORD *)MmUserProbeAddress;
    }
    *v16 = 0;
    SharedUserCritOnly::DomainShared<>::DomainExclusive<>::ObjectLock<tagObjLock>::~ObjectLock<tagObjLock>((__int64)v20);
    return 0LL;
  }
}
