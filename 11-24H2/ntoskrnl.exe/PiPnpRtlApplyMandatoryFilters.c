/*
 * XREFs of PiPnpRtlApplyMandatoryFilters
 * Callers:
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     PiDqQueryApplyObjectEvent
 *     PiDqQueryEnumObject
 *     PiUEventApplyAdditionalFilters
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObjectWithTag
 *     PiPnpRtlApplyMandatoryDeviceContainerFilters
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     SeAccessCheck
 */

__int64 __fastcall PiPnpRtlApplyMandatoryFilters(
        _QWORD *a1,
        WCHAR *a2,
        int a3,
        char *a4,
        PSECURITY_SUBJECT_CONTEXT SubjectSecurityContext,
        BOOLEAN *a6)
{
  struct _SECURITY_SUBJECT_CONTEXT *v6; // rdi
  PACCESS_TOKEN ClientToken; // rbx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v13; // esi
  struct _SECURITY_SUBJECT_CONTEXT *v14; // rdx
  BOOLEAN v15; // al
  __int64 v16; // r8
  __int64 result; // rax
  _QWORD *SessionById; // rax
  _EJOB *v19; // rbx
  ACCESS_MASK GrantedAccess; // [rsp+50h] [rbp-48h] BYREF
  _OWORD v21[2]; // [rsp+58h] [rbp-40h] BYREF

  v6 = SubjectSecurityContext;
  ClientToken = SubjectSecurityContext->ClientToken;
  if ( !SubjectSecurityContext->ClientToken )
  {
    ClientToken = SubjectSecurityContext->PrimaryToken;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
  v13 = *((_DWORD *)ClientToken + 30);
  ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  if ( !v13
    || (SessionById = PsGetSessionById(v13)) != 0LL
    && (v19 = *(_EJOB **)(SessionById[93] + 160LL),
        ObfDereferenceObjectWithTag(SessionById, 'yQsP'),
        v13 == PsGetServerSiloServiceSessionId(v19)) )
  {
    GrantedAccess = 0;
    LODWORD(SubjectSecurityContext) = 0;
    memset(v21, 0, sizeof(v21));
    if ( !PiAuLocalSystemSecurityObject )
    {
      return 3221225485LL;
    }
    v14 = (struct _SECURITY_SUBJECT_CONTEXT *)v21;
    if ( v6 )
    {
      v14 = v6;
    }
    v15 = SeAccessCheck(
            PiAuLocalSystemSecurityObject,
            v14,
            0,
            0xF0000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
            1,
            &GrantedAccess,
            (PNTSTATUS)&SubjectSecurityContext);
    if ( (int)SubjectSecurityContext < 0 )
    {
      v15 = 0;
    }
    if ( v15 )
    {
      goto LABEL_17;
    }
  }
  if ( a3 == 1 )
  {
    return PiPnpRtlApplyMandatoryDeviceFilters(a1, a2, a4, v6, a6);
  }
  if ( a3 == 3 )
  {
    return PiPnpRtlApplyMandatoryDeviceInterfaceFilters(a1, a2, a4, v6, a6);
  }
  if ( a3 != 5 )
  {
LABEL_17:
    result = 0LL;
    *a6 = 1;
    return result;
  }
  return PiPnpRtlApplyMandatoryDeviceContainerFilters((__int64)a1, a2, v16, (__int64)v6, a6);
}
