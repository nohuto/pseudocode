/*
 * XREFs of WfpAleCaptureSecurityInformation @ 0x1400C9700
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x140041030 (WfpAleDecrementWaitRef.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpAleEndpointCreationAccessCheck @ 0x1400C9DE8 (WfpAleEndpointCreationAccessCheck.c)
 *     WfpAleCaptureTokenInformation @ 0x1400C9F50 (WfpAleCaptureTokenInformation.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1400CA108 (WfpAleAcquireTokenInformationFromToken.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleCaptureSecurityInformation(
        volatile signed __int32 *a1,
        struct _KPROCESS *a2,
        struct _KTHREAD *CurrentThread)
{
  void *v6; // rdi
  PACCESS_TOKEN v7; // rsi
  PACCESS_TOKEN PrimaryToken; // r12
  PACCESS_TOKEN ClientToken; // r13
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char v13; // r13
  HANDLE v14; // r14
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  NTSTATUS v17; // eax
  __int64 v18; // rcx
  PVOID v19; // rcx
  volatile signed __int32 *v20; // r12
  ULONG_PTR v21; // r13
  KIRQL CurrentIrql; // bl
  __int64 v23; // rcx
  ULONG_PTR *p_Signature; // r14
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 v26; // rcx
  char v27; // r9
  unsigned __int32 v28; // edx
  _DWORD *v29; // rcx
  POBJECT_TYPE ObjectType; // [rsp+20h] [rbp-F8h]
  char v32; // [rsp+40h] [rbp-D8h] BYREF
  struct _LOCK_STATE_EX v33; // [rsp+44h] [rbp-D4h] BYREF
  void *v34; // [rsp+48h] [rbp-D0h]
  struct _KPROCESS *v35; // [rsp+50h] [rbp-C8h]
  volatile signed __int32 *v36; // [rsp+58h] [rbp-C0h]
  PVOID TokenInformation; // [rsp+60h] [rbp-B8h] BYREF
  void *v38; // [rsp+68h] [rbp-B0h]
  HANDLE Handle; // [rsp+70h] [rbp-A8h] BYREF
  PACCESS_TOKEN v40; // [rsp+78h] [rbp-A0h]
  char *v41; // [rsp+80h] [rbp-98h]
  HANDLE v42; // [rsp+88h] [rbp-90h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+90h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v45; // [rsp+C8h] [rbp-50h]
  __int64 v46; // [rsp+D0h] [rbp-48h]

  v36 = a1;
  v42 = (HANDLE)a1;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  v6 = 0LL;
  v34 = 0LL;
  v7 = 0LL;
  Handle = 0LL;
  v38 = 0LL;
  TokenInformation = 0LL;
  if ( !ExGetPreviousMode() )
    a2 = systemProcess;
  v35 = a2;
  SeCaptureSubjectContextEx(CurrentThread, a2, &SubjectContext);
  SeLockSubjectContext(&SubjectContext);
  PrimaryToken = SubjectContext.PrimaryToken;
  v40 = SubjectContext.PrimaryToken;
  ClientToken = SubjectContext.ClientToken;
  v11 = WfpAleEndpointCreationAccessCheck(a1, a2, &SubjectContext);
  if ( !v11 )
  {
    if ( CurrentThread )
    {
      if ( ClientToken )
      {
        v11 = WfpAleCaptureTokenInformation(ClientToken);
        v6 = v34;
        if ( v11 )
          goto LABEL_45;
        v38 = v34;
        TokenInformation = v34;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      v6 = v34;
    }
    if ( (*((_DWORD *)CurrentThread + 29) & 0x400) == 0 && !(unsigned __int8)KeIsAttachedProcess() )
    {
      v12 = *((_QWORD *)CurrentThread + 30);
      if ( v12 )
      {
        v10 = v36;
        *((_QWORD *)v36 + 88) = *(_QWORD *)(v12 + 5920);
      }
    }
    if ( PrimaryToken )
    {
      v40 = 0LL;
      v13 = 1;
      v32 = 1;
      v11 = 0LL;
      Handle = 0LL;
      v14 = 0LL;
      v42 = 0LL;
      v15 = ObOpenObjectByPointer(PrimaryToken, 0x200u, 0LL, 0xF01FFu, 0LL, 0, &Handle);
      if ( v15 )
      {
        v11 = WfpReportSysErrorAsNtStatus(v16, (int)"ObOpenObjectByPointer", v15);
      }
      else
      {
        v14 = Handle;
        v42 = Handle;
      }
      if ( v11 )
      {
        WfpReportError(v11, (int)"WfpAleOpenTokenObjectByPointer");
      }
      else
      {
        v11 = 0LL;
        TokenInformation = 0LL;
        v45 = ALE_LUID_NULL;
        v46 = ALE_LUID_NULL;
        v17 = SeQueryInformationToken(PrimaryToken, TokenStatistics, &TokenInformation);
        if ( v17 )
        {
          v11 = WfpReportSysErrorAsNtStatus(v18, (int)"SeQueryInformationToken", v17);
          v19 = TokenInformation;
        }
        else
        {
          v19 = TokenInformation;
          v45 = *(_QWORD *)TokenInformation;
          v46 = *((_QWORD *)TokenInformation + 6);
        }
        if ( v19 )
          ExFreePoolWithTag(v19, 0);
        if ( !v11 )
        {
          v11 = WfpAleAcquireTokenInformationFromToken(PrimaryToken, (__int64)&v32);
          if ( !v11 )
            v7 = v40;
          v13 = v32;
        }
      }
      if ( v14 && v13 )
        ObCloseHandle(v14, 0);
      if ( v11 )
      {
        WfpReportError(v11, (int)"WfpAleCaptureTokenInformation");
      }
      else
      {
        v38 = v7;
        v7 = 0LL;
        v6 = 0LL;
        v34 = 0LL;
        v20 = v36;
        *((_QWORD *)v36 + 61) = v38;
        *(_WORD *)&v33.OldIrql = 0;
        v33.Flags = 0;
        v21 = ((HIBYTE(v35)
              + 37
              * (BYTE6(v35)
               + 37
               * (BYTE5(v35)
                + 37
                * (BYTE4(v35) + 37 * (BYTE3(v35) + 37 * (BYTE2(v35) + 37 * (BYTE1(v35) + 37LL * (unsigned __int8)a2))))))) << gAleNumHashEntryBits) | 3;
        CurrentIrql = KeGetCurrentIrql();
        NdisAcquireRWLockRead(gAleHashtableLock, &v33, 0);
        if ( CurrentIrql != 2 && gWfpPerProContext )
        {
          v23 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
          *(_QWORD *)(v23 + 8) = MEMORY[0xFFFFF78000000008];
          *(_DWORD *)v23 = 4;
          v6 = v34;
        }
        v11 = 0LL;
        memset(&Context, 0, sizeof(Context));
        p_Signature = 0LL;
        for ( i = RtlLookupEntryHashTable(&gAleMasterHashTable, v21, &Context);
              i;
              i = RtlGetNextEntryHashTable(&gAleMasterHashTable, &Context) )
        {
          if ( (struct _KPROCESS *)i[-5].Signature == a2 )
          {
            p_Signature = &i[-5].Signature;
            break;
          }
        }
        if ( !p_Signature )
        {
          v26 = (__int64)WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
          {
            LODWORD(ObjectType) = -1073741275;
            WPP_SF_sd(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xAu,
              (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
              "WfpAlepLookupProcessInformation",
              ObjectType);
          }
          v11 = -1073741275LL;
          p_Signature = 0LL;
        }
        if ( !v11 )
        {
          v41 = (char *)(p_Signature + 9);
          v36 = (volatile signed __int32 *)(p_Signature + 9);
          v27 = *((_BYTE *)p_Signature + 77);
          while ( 1 )
          {
            v28 = *v36;
            if ( (*v36 & 2) != 0 || (v28 & 1) == 0 && (v27 || v28 < 4) )
              break;
            v26 = *v36 & 3 | ((*v36 & 0xFFFFFFFC) + 4);
            if ( v28 == _InterlockedCompareExchange(v36, v26, v28) )
              goto LABEL_39;
          }
          v11 = WfpReportSysErrorAsNtStatus(v26, (int)"WfpAleAcquireProcessInformation", -1073741275);
LABEL_39:
          v6 = v34;
        }
        if ( gWfpPerProContext )
        {
          v29 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v29 == 4 )
            *v29 = 0;
        }
        NdisReleaseRWLock(gAleHashtableLock, &v33);
        if ( !v11 )
          *((_QWORD *)v20 + 60) = p_Signature;
      }
    }
    else
    {
      v11 = WfpReportSysErrorAsNtStatus((__int64)v10, (int)"WfpAleCaptureSecurityInformation", -1073741700);
    }
  }
LABEL_45:
  if ( v7 )
    WfpAleDecrementWaitRef((__int64)v7 + 32);
  if ( v6 )
    WfpAleDecrementWaitRef((__int64)v6 + 32);
  SeUnlockSubjectContext(&SubjectContext);
  SeReleaseSubjectContext(&SubjectContext);
  if ( v11 )
    WfpReportError(v11, (int)"WfpAleCaptureSecurityInformation");
  return v11;
}
