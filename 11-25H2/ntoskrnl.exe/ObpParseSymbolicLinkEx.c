/*
 * XREFs of ObpParseSymbolicLinkEx
 * Callers:
 *     ObpLookupObjectName
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     ObfDereferenceObject
 *     ObQueryNameStringMode
 *     ObReferenceObjectByPointer
 *     PdcCreateWatchdogAroundClientCall
 *     PsIsCurrentThreadInServerSilo
 *     RtlIsSandboxedToken
 *     SeCaptureSubjectContext
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObpParseSymbolicLinkEx(
        struct _SECURITY_SUBJECT_CONTEXT *Object,
        POBJECT_TYPE ObjectType,
        struct _SECURITY_SUBJECT_CONTEXT *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned __int16 *a7,
        int a8,
        int a9,
        __int64 a10,
        struct _SECURITY_SUBJECT_CONTEXT **a11)
{
  struct _OBJECT_TYPE *v11; // r12
  bool v12; // r14
  struct _SECURITY_SUBJECT_CONTEXT *v13; // r13
  struct _SECURITY_SUBJECT_CONTEXT *v14; // rbx
  __int64 v15; // rdx
  int ProcessAuditId_high; // eax
  unsigned int v17; // edi
  __int64 v18; // rdi
  SECURITY_IMPERSONATION_LEVEL *p_ImpersonationLevel; // r13
  unsigned int v20; // r14d
  unsigned int v21; // edi
  char *v22; // r12
  char *v23; // rcx
  struct _SECURITY_SUBJECT_CONTEXT **v24; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v25; // rax
  NTSTATUS v27; // eax
  int v28; // r12d
  struct _SECURITY_SUBJECT_CONTEXT *p_SubjectContext; // r13
  PACCESS_TOKEN ClientToken; // rcx
  unsigned int v31; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v32; // r13
  struct _SECURITY_SUBJECT_CONTEXT *Pool2; // rax
  int NameStringMode; // eax
  BOOLEAN IsSandboxedToken; // al
  unsigned __int8 v36; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v37; // [rsp+32h] [rbp-CEh] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v39[2]; // [rsp+40h] [rbp-C0h] BYREF
  int ClientToken_high; // [rsp+50h] [rbp-B0h] BYREF
  POBJECT_TYPE v41; // [rsp+58h] [rbp-A8h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT **v42; // [rsp+60h] [rbp-A0h]
  PVOID Objecta; // [rsp+68h] [rbp-98h] BYREF
  __int64 v44; // [rsp+70h] [rbp-90h]
  __int128 v45; // [rsp+78h] [rbp-88h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  char v47[32]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int64 v50; // [rsp+E0h] [rbp-20h]
  _DWORD v51[2]; // [rsp+E8h] [rbp-18h] BYREF
  int *p_ClientToken_high; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  POBJECT_TYPE *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  unsigned __int16 *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  _QWORD *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]

  v11 = ObjectType;
  v12 = 0;
  v44 = a10;
  v13 = a3;
  v14 = Object;
  v41 = ObjectType;
  v15 = 0LL;
  v42 = a11;
  ProcessAuditId_high = HIDWORD(Object->ProcessAuditId);
  v36 = a4;
  LODWORD(TokenInformation) = 0;
  Objecta = 0LL;
  v45 = 0LL;
  if ( (ProcessAuditId_high & 2) != 0 )
  {
    IsSandboxedToken = RtlIsSandboxedToken(a3 + 1, a4);
    a4 = v36;
    v12 = IsSandboxedToken == 0;
    v15 = 0LL;
  }
  v17 = 0x4000;
  if ( HIDWORD(v14[1].ClientToken) < 0x4000 || v12 )
  {
    p_SubjectContext = v13 + 1;
    memset(&SubjectContext, 0, sizeof(SubjectContext));
    if ( (_BYTE)a4 )
    {
      if ( !p_SubjectContext )
      {
        p_SubjectContext = &SubjectContext;
        SeCaptureSubjectContext(&SubjectContext);
      }
      ClientToken = p_SubjectContext->ClientToken;
      if ( !p_SubjectContext->ClientToken )
      {
        ClientToken = p_SubjectContext->PrimaryToken;
      }
      v28 = SeQueryInformationToken(ClientToken, TokenIntegrityLevel, &TokenInformation);
      if ( v28 < 0 )
      {
        v31 = 0;
        LODWORD(TokenInformation) = 0;
      }
      else
      {
        v31 = (unsigned int)TokenInformation;
      }
      Object = &SubjectContext;
      if ( p_SubjectContext == &SubjectContext )
      {
        SeReleaseSubjectContext(p_SubjectContext);
        v31 = (unsigned int)TokenInformation;
      }
      if ( v28 < 0 )
      {
        goto LABEL_40;
      }
      v11 = v41;
    }
    else
    {
      v31 = 20480;
      LODWORD(TokenInformation) = 20480;
    }
    if ( v31 < 0x4000 )
    {
      v17 = v31;
    }
    v15 = 0LL;
  }
  else
  {
    v17 = 0;
  }
  if ( HIDWORD(v14[1].ClientToken) < v17 || v12 )
  {
    _m_prefetchw((char *)&v14->ProcessAuditId + 4);
    Object = (struct _SECURITY_SUBJECT_CONTEXT *)(HIDWORD(v14->ProcessAuditId) | 0x80000000);
    if ( _InterlockedOr((volatile signed __int32 *)&v14->ProcessAuditId + 1, 0x80000000) >= 0 )
    {
      HIDWORD(TokenInformation) = 0;
      v32 = 0LL;
      v39[1] = L"UNKNOWN";
      v39[0] = 1048590LL;
      if ( (unsigned int)ObQueryNameStringMode((_DWORD)v14, 0, 0, (unsigned int)&TokenInformation + 4, 0) == -1073741820
        && (Pool2 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePool2(
                                                          POOL_FLAG_PAGED,
                                                          HIDWORD(TokenInformation),
                                                          'mNbO'),
            (v32 = Pool2) != 0LL) )
      {
        NameStringMode = ObQueryNameStringMode(
                           (_DWORD)v14,
                           (_DWORD)Pool2,
                           HIDWORD(TokenInformation),
                           (unsigned int)&TokenInformation + 4,
                           0);
        a3 = (struct _SECURITY_SUBJECT_CONTEXT *)v39;
        if ( NameStringMode >= 0 )
        {
          a3 = v32;
        }
      }
      else
      {
        a3 = (struct _SECURITY_SUBJECT_CONTEXT *)v39;
      }
      if ( (unsigned int)dword_140E074A0 > 5 && tlgKeywordOn((__int64)&dword_140E074A0, 0x400000000000LL) )
      {
        v49 = 2LL;
        v51[1] = 0;
        v48 = v51;
        v50 = *(_QWORD *)&a3->ImpersonationLevel;
        v51[0] = LOWORD(a3->ClientToken);
        ClientToken_high = HIDWORD(v14[1].ClientToken);
        p_ClientToken_high = &ClientToken_high;
        v54 = &v41;
        v56 = &v37;
        v58 = v39;
        v53 = 4LL;
        LODWORD(v41) = v17;
        v55 = 4LL;
        LOBYTE(v37) = v12;
        v57 = 1LL;
        v39[0] = 0x1000000LL;
        v59 = 8LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E074A0, byte_14004898B, 0LL, 0LL, 8, v47);
      }
      if ( v32 )
      {
        ExFreePoolWithTag(v32, 0);
      }
    }
    if ( v12 )
    {
      v28 = -1073741772;
      goto LABEL_40;
    }
  }
  if ( *a7 )
  {
    if ( **((_WORD **)a7 + 1) != 92 )
    {
      v28 = -1073741788;
      goto LABEL_40;
    }
  }
  else if ( v11 == ObpSymbolicLinkObjectType
         && ((HIDWORD(v14->ProcessAuditId) & 1) == 0 || !PsIsCurrentThreadInServerSilo()) )
  {
    v27 = ObReferenceObjectByPointer(v14, 0, v11, v36);
    v28 = v27;
    if ( v27 >= 0 )
    {
      *v42 = v14;
      goto LABEL_40;
    }
    if ( v27 != STATUS_OBJECT_TYPE_MISMATCH )
    {
      goto LABEL_40;
    }
  }
  v18 = v44;
  if ( (HIDWORD(v14->ProcessAuditId) & 8) != 0 )
  {
    *(_DWORD *)(v44 + 4) &= LODWORD(v14[1].ClientToken);
  }
  if ( (HIDWORD(v14->ProcessAuditId) & 4) != 0 )
  {
    *(_QWORD *)(v18 + 8) = PdcCreateWatchdogAroundClientCall(Object, v15, a3, a4);
  }
  p_ImpersonationLevel = &v14->ImpersonationLevel;
  if ( (HIDWORD(v14->ProcessAuditId) & 0x10) != 0 )
  {
    v28 = guard_dispatch_icall_no_overrides((__int64)v14, v14->PrimaryToken, &v45, &Objecta);
    if ( v28 < 0 )
    {
      goto LABEL_40;
    }
    p_ImpersonationLevel = (SECURITY_IMPERSONATION_LEVEL *)&v45;
  }
  v20 = *(unsigned __int16 *)p_ImpersonationLevel;
  if ( *(_WORD *)p_ImpersonationLevel
    && *(_WORD *)(*((_QWORD *)p_ImpersonationLevel + 1)
                + 2 * ((unsigned __int64)*(unsigned __int16 *)p_ImpersonationLevel >> 1)
                - 2) == 92
    && *a7
    && **((_WORD **)a7 + 1) == 92 )
  {
    v20 -= 2;
  }
  v21 = v20 + *a7;
  if ( v21 > 0xFFF0 )
  {
    v28 = -1073741562;
  }
  else
  {
    v37 = *(_WORD *)(a6 + 2);
    if ( v37 > (unsigned __int16)v21 )
    {
      v22 = *(char **)(a6 + 8);
LABEL_20:
      if ( *a7 )
      {
        memmove(&v22[v20], *((const void **)a7 + 1), *a7);
      }
      memmove(v22, *((const void **)p_ImpersonationLevel + 1), v20);
      *(_WORD *)&v22[2 * ((unsigned __int64)(unsigned __int16)v21 >> 1)] = 0;
      v23 = *(char **)(a6 + 8);
      if ( v22 != v23 && v23 )
      {
        ExFreePoolWithTag(v23, 0);
      }
      v24 = v42;
      *(_WORD *)(a6 + 2) = v37;
      v25 = (struct _SECURITY_SUBJECT_CONTEXT *)Objecta;
      *(_QWORD *)(a6 + 8) = v22;
      *(_WORD *)a6 = v21;
      if ( v25 )
      {
        *v24 = v25;
        return 280LL;
      }
      else
      {
        *v24 = v14;
        if ( (HIDWORD(v14->ProcessAuditId) & 1) != 0 )
        {
          return 872LL;
        }
        else
        {
          return 260LL;
        }
      }
    }
    v37 = v21 + 2;
    v22 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v21 + 2), 'mNbO');
    if ( v22 )
    {
      goto LABEL_20;
    }
    v28 = -1073741670;
  }
LABEL_40:
  if ( Objecta )
  {
    ObfDereferenceObject(Objecta);
  }
  return (unsigned int)v28;
}
