/*
 * XREFs of ?HampDepGroupRemoveDependency@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 * Callers:
 *     ?HampDepGroupRemoveDynamicDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@_K1@Z
 *     ?HampDepGroupRemoveProcessDependency@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAX1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?HampDepGroupAcquireLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupDereference@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupFindDepLink@@YAPEAU_HAM_DEPENDENCY_LINK@@PEAU_HAM_DEPENDENCY_GROUP@@PEAU_HAM_DEPENDENCY_LINK_ID@@@Z
 *     ?HampDepGroupReleaseLockExclusive@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupRunStateChangeWorker@@YAXPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepGroupVerifyHostDispositionAndEnterWorker@@YAJPEAU_RM_HAM_ACTIVITY_HOST@@0PEAPEAU_HAM_DEPENDENCY_GROUP@@@Z
 *     ?HampDepLinkGetDependencyByType@@YAPEAU_HAM_HOST_DEPENDENCY@@PEAU_HAM_DEPENDENCY_LINK@@W4_HAM_HOST_DEPENDENCY_TYPE@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 */

__int64 __fastcall HampDepGroupRemoveDependency(_RTL_SRWLOCK *a1, _RTL_SRWLOCK *a2, char a3)
{
  __int64 v4; // r9
  __int64 v5; // rax
  int v6; // eax
  struct _HAM_DEPENDENCY_GROUP *v7; // rbx
  unsigned int v8; // edi
  struct _HAM_DEPENDENCY_LINK *DepLink; // rax
  _DWORD *DependencyByType; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  struct _HAM_DEPENDENCY_GROUP *v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-38h] BYREF

  v15 = 0LL;
  v4 = 32LL;
  v5 = 32LL;
  if ( a1 )
  {
    v5 = (__int64)&a1[-4];
  }
  v17[0] = *(_QWORD *)v5;
  if ( a2 )
  {
    v4 = (__int64)&a2[-4];
  }
  v17[1] = *(_QWORD *)v4;
  v6 = HampDepGroupVerifyHostDispositionAndEnterWorker(a1, a2, &v15);
  v7 = v15;
  v8 = v6;
  if ( v6 >= 0 )
  {
    DepLink = HampDepGroupFindDepLink(v15, (struct _HAM_DEPENDENCY_LINK_ID *)v17);
    if ( DepLink && (DependencyByType = (_DWORD *)HampDepLinkGetDependencyByType((__int64)DepLink, a3)) != 0LL )
    {
      HampDepGroupAcquireLockExclusive((_RTL_SRWLOCK *)v7);
      DependencyByType[9] |= 1u;
      HampDepGroupReleaseLockExclusive(v7);
      if ( (unsigned int)dword_1800E82B0 > 4 && tlgKeywordOn((__int64)&dword_1800E82B0, 8LL) )
      {
        v15 = *(struct _HAM_DEPENDENCY_GROUP **)v7;
        v16 = *(_QWORD *)(*(_QWORD *)DependencyByType + 40LL);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v11,
          byte_1800D5F00,
          v12,
          v13,
          (__int64)&v16,
          (__int64)&v15);
      }
      v8 = 0;
    }
    else
    {
      v8 = -1073741072;
    }
  }
  if ( v7 )
  {
    HampDepGroupRunStateChangeWorker(v7);
    HampDepGroupDereference(v7);
  }
  return v8;
}
