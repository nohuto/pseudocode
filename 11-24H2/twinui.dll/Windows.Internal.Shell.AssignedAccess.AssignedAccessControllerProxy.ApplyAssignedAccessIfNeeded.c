/*
 * XREFs of ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AssignedAccessType@K@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAX$$QEAK@Z
 *     ??0?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z
 *     ?Destroy@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z
 *     ?reset@?$shared_object@V?$ActivityData@VAssignedAccessTelemetry@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartActivity@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VAssignedAccessTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded(
        RTL_SRWLOCK *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v5; // rcx
  bool v6; // al
  int DoesTargetProfileExist; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // ebx
  DWORD v11; // edx
  bool v13; // [rsp+20h] [rbp-E0h] BYREF
  int v14[3]; // [rsp+24h] [rbp-DCh] BYREF
  void **v15; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v16[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v18[48]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v15);
  v15 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::StartActivity((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v15);
  v14[0] = 0;
  v13 = 0;
  if ( Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(v4) )
  {
    v6 = 1;
  }
  else
  {
    DoesTargetProfileExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesTargetProfileExist(
                               v5,
                               &v13);
    v8 = DoesTargetProfileExist;
    if ( DoesTargetProfileExist < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        233LL,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)(unsigned int)DoesTargetProfileExist);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        80LL,
        (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
        (const char *)v8);
LABEL_14:
      v15 = &AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::`vftable';
      wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v15);
      wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v18);
      wil::details::shared_object<wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(&v17);
      wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AssignedAccessTelemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
      return v8;
    }
    v6 = v13;
  }
  if ( !v6 )
  {
    v10 = 0;
    goto LABEL_11;
  }
  v9 = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
         v5,
         (enum Windows::Internal::AssignedAccess::AssignedAccessType *)v14);
  v8 = v9;
  if ( v9 >= 0 )
  {
    v10 = v14[0];
LABEL_11:
    AcquireSRWLockExclusive(this + 4);
    LODWORD(this[5].Ptr) = v10;
    *(_DWORD *)a2 = v10;
    v14[0] = v10;
    AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessType<unsigned long>(
      (__int64)&v15,
      v14);
    wil::ActivityBase<AssignedAccessTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v15, v11);
    if ( this != (RTL_SRWLOCK *)-32LL )
    {
      ReleaseSRWLockExclusive(this + 4);
    }
    v8 = 0;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    83LL,
    (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    (const char *)(unsigned int)v9);
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded((volatile signed __int32 **)&v15);
  return v8;
}
