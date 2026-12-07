/*
 * XREFs of PiCMValidateDeviceInstance
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxRegQueryValue
 *     _PnpOpenObjectRegKey
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PsGetServerSiloServiceSessionId
 *     PsGetSessionById
 *     RtlInitUnicodeStringEx
 *     SeAccessCheck
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

__int64 __fastcall PiCMValidateDeviceInstance(
        unsigned __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  BOOLEAN v8; // di
  int v9; // eax
  wchar_t *v10; // rsi
  unsigned int v11; // ebx
  int v12; // r14d
  int v13; // ebx
  PACCESS_TOKEN PrimaryToken; // rbx
  HANDLE v15; // r15
  _QWORD *v16; // r12
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v18; // r14d
  _QWORD *SessionById; // rax
  _EJOB *v20; // rbx
  BOOLEAN v21; // cl
  __int64 v22; // rcx
  HANDLE v24; // r15
  _QWORD *v25; // r14
  char v26; // cl
  int v27; // eax
  int v28; // eax
  PPRIVILEGE_SET *Privileges; // [rsp+30h] [rbp-91h]
  BOOLEAN v30[4]; // [rsp+58h] [rbp-69h] BYREF
  NTSTATUS AccessStatus; // [rsp+5Ch] [rbp-65h] BYREF
  int v32; // [rsp+60h] [rbp-61h] BYREF
  int v33; // [rsp+64h] [rbp-5Dh] BYREF
  unsigned int v34; // [rsp+68h] [rbp-59h] BYREF
  int v35; // [rsp+6Ch] [rbp-55h] BYREF
  int v36; // [rsp+70h] [rbp-51h] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+74h] [rbp-4Dh] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-49h] BYREF
  __int128 v39; // [rsp+80h] [rbp-41h] BYREF
  PCWSTR SourceString[2]; // [rsp+90h] [rbp-31h]
  __int64 v41; // [rsp+A0h] [rbp-21h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+A8h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+C8h] [rbp+7h] BYREF
  __int128 v44; // [rsp+D8h] [rbp+17h]

  v33 = 0;
  v41 = 0LL;
  v34 = 0;
  v8 = 1;
  v32 = 0;
  *a6 = 0;
  v39 = 0LL;
  v35 = 0;
  *(_OWORD *)SourceString = 0LL;
  v36 = 0;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v30[0] = 1;
  Handle = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v39);
  v10 = (wchar_t *)SourceString[0];
  v11 = v9;
  if ( v9 < 0 )
  {
    goto LABEL_26;
  }
  v12 = DWORD1(v39);
  if ( !SourceString[0]
    || (unsigned int)(DWORD1(v39) - 1) > 1
    || DWORD2(v39) != 1
    || HIDWORD(SourceString[1])
    || !a3
    || a4 < 8 )
  {
    v13 = -1073741811;
    goto LABEL_23;
  }
  v13 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, (unsigned __int16 *)SourceString[0], 1, 1, 0, (__int64)&Handle);
  if ( v13 >= 0 )
  {
    if ( v12 == 2 && PiAuDoesClientHaveAccess(2u) )
    {
LABEL_46:
      AccessStatus = 4;
      if ( (int)PnpCtxRegQueryValue(v22, Handle, L"Phantom", &v33, &v34, (unsigned int *)&AccessStatus) >= 0
        && v33 == 4
        && AccessStatus == 4 )
      {
        v28 = v13;
        if ( v34 )
        {
          v28 = -1073741810;
        }
        v13 = v28;
      }
      goto LABEL_23;
    }
    SeCaptureSubjectContext(&SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    v15 = Handle;
    v16 = *(_QWORD **)&PiPnpRtlCtx;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(*((PERESOURCE *)PrimaryToken + 6), 1u);
    v18 = *((_DWORD *)PrimaryToken + 30);
    ExReleaseResourceLite(*((PERESOURCE *)PrimaryToken + 6));
    KeLeaveCriticalRegion();
    v10 = (wchar_t *)SourceString[0];
    v13 = 0;
    if ( v18 )
    {
      SessionById = PsGetSessionById(v18);
      if ( !SessionById )
      {
        goto LABEL_20;
      }
      v20 = *(_EJOB **)(SessionById[93] + 160LL);
      ObfDereferenceObjectWithTag(SessionById, 'yQsP');
      if ( v18 != PsGetServerSiloServiceSessionId(v20) )
      {
        goto LABEL_20;
      }
      v13 = 0;
    }
    GrantedAccess = 0;
    AccessStatus = 0;
    DestinationString = 0LL;
    v44 = 0LL;
    if ( !PiAuLocalSystemSecurityObject )
    {
      v13 = -1073741811;
      goto LABEL_21;
    }
    v21 = SeAccessCheck(
            PiAuLocalSystemSecurityObject,
            &SubjectContext,
            0,
            0xF0000u,
            0,
            0LL,
            (PGENERIC_MAPPING)&PiAuLocalSystemSecurityMapping,
            1,
            &GrantedAccess,
            &AccessStatus);
    if ( AccessStatus < 0 )
    {
      v21 = 0;
    }
    if ( v21 )
    {
LABEL_22:
      SeReleaseSubjectContext(&SubjectContext);
      if ( v13 >= 0 )
      {
        if ( v8 )
        {
          if ( DWORD1(v39) == 2 )
          {
            goto LABEL_46;
          }
          v24 = Handle;
          v25 = *(_QWORD **)&PiPnpRtlCtx;
          v33 = 0;
          DestinationString = 0LL;
          AccessStatus = 0;
          v32 = 0;
          v35 = 0;
          v36 = 0;
          if ( RtlInitUnicodeStringEx(&DestinationString, v10) >= 0 )
          {
            if ( v25[33] )
            {
              LODWORD(Privileges) = 0;
              if ( (int)guard_dispatch_icall_no_overrides(
                          (__int64)v25,
                          &DestinationString,
                          &v32,
                          &v35,
                          &v36,
                          Privileges) >= 0 )
              {
                v34 = 4;
                if ( (unsigned int)CmGetDeviceRegProp(v25, v10, v24, 11, &v33, (wchar_t *)&AccessStatus, (int *)&v34, 0)
                  || v34 < 4
                  || (v26 = AccessStatus, v33 != 4) )
                {
                  v26 = 0;
                }
                v27 = v32;
                if ( (v26 & 4) != 0 )
                {
                  v27 = v32 | 0x10;
                  v32 |= 0x10u;
                }
                if ( (v27 & 0x400) == 0 && (v26 & 0x40) != 0 )
                {
                  v35 = 28;
                  v32 = v27 | 0x400;
                }
                goto LABEL_23;
              }
            }
          }
        }
        v13 = -1073741810;
      }
      goto LABEL_23;
    }
LABEL_20:
    v13 = PiPnpRtlApplyMandatoryDeviceFilters(v16, v10, v15, &SubjectContext, v30);
LABEL_21:
    v8 = v30[0];
    goto LABEL_22;
  }
LABEL_23:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  v11 = PiCMReturnBasicResultData(v13, v41, a3, a4, a6);
LABEL_26:
  if ( v10 && KeGetCurrentThread()->PreviousMode )
  {
    ExFreePoolWithTag((PVOID)SourceString[0], 0);
  }
  return v11;
}
