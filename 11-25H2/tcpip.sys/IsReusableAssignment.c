/*
 * XREFs of IsReusableAssignment
 * Callers:
 *     InetAcquireSpecificPortUnderLock
 *     SelectPortFromRange
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     CheckAddressesForPortReusability
 *     QueryPortEndpointLocalAddress
 *     RtlAcquireWriteLock
 *     RtlStringCbPrintfW
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        char a5,
        _KPROCESS *a6,
        _KTHREAD *a7,
        __int16 a8,
        __int64 a9,
        PKLOCK_QUEUE_HANDLE LockHandle)
{
  int v12; // eax
  __int64 i; // rbx
  __int64 v14; // rsi
  int v15; // ecx
  __int64 v16; // rdx
  void *v17; // rdi
  BOOLEAN v18; // si
  __int64 result; // rax
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  PGENERIC_MAPPING GenericMapping; // [rsp+30h] [rbp-D0h]
  __int64 AccessMode; // [rsp+38h] [rbp-C8h]
  PNTSTATUS AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v25; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v27; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  PEPROCESS Process; // [rsp+80h] [rbp-80h]
  PETHREAD Thread; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+90h] [rbp-70h]
  _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v34; // [rsp+B8h] [rbp-48h] BYREF
  UNICODE_STRING v35; // [rsp+C8h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t pszDest[16]; // [rsp+E8h] [rbp-18h] BYREF

  Process = a6;
  Thread = a7;
  v29 = a9;
  v12 = *a3;
  v28 = a4;
  v32 = a2;
  if ( (v12 & 1) != 0 )
  {
    return 3221225506LL;
  }
  if ( (a5 & 0x10) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 2); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v25 = 0;
      v27 = STATUS_MORE_PROCESSING_REQUIRED;
      v14 = QueryPortEndpointLocalAddress(a1, i, &v25);
      if ( v14 != -1 )
      {
        v15 = *(_DWORD *)((i & 0xFFFFFFFFFFFFFFFCuLL) + 16);
        if ( (v15 & 2) == 0 && ((v15 & 1) == 0 || (a5 & 2) == 0) )
        {
          KeReleaseInStackQueuedSpinLock(LockHandle);
          LOBYTE(v16) = i & 3;
          v17 = (void *)(*(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 120))(
                          i & 0xFFFFFFFFFFFFFFFCuLL,
                          v16);
          v27 = CheckAddressesForPortReusability(a5, *(_BYTE *)a3 & 0x1F, a8, v25, v29, v14, (__int64)v17);
          if ( a5 >= 0 )
          {
            v18 = 0;
            GrantedAccess = 0;
            memset(&SubjectContext, 0, sizeof(SubjectContext));
            v24[0] = 0;
            DestinationString = 0LL;
            v34 = 0LL;
            v35 = 0LL;
            SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
            SeLockSubjectContext(&SubjectContext);
            if ( v27 == STATUS_PENDING )
            {
              FileObjectGenericMapping = IoGetFileObjectGenericMapping();
              v18 = SeAccessCheck(
                      v17,
                      &SubjectContext,
                      1u,
                      3u,
                      0,
                      0LL,
                      FileObjectGenericMapping,
                      1,
                      &GrantedAccess,
                      &v27);
            }
            else if ( v27 >= 0 )
            {
              v18 = 1;
              GrantedAccess = 3;
            }
            else
            {
              GrantedAccess = 0;
            }
            RtlInitUnicodeString(&DestinationString, L"TCP/IP");
            RtlInitUnicodeString(&v35, L"InternetPort");
            RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v28);
            RtlInitUnicodeString(&v34, pszDest);
            if ( v17 )
            {
              LOBYTE(AccessStatus) = v18;
              LODWORD(AccessMode) = GrantedAccess;
              LODWORD(GenericMapping) = 3;
              SeOpenObjectAuditAlarmForNonObObject(
                (__int64)&DestinationString,
                0LL,
                (__int64)&v35,
                (__int64)&v34,
                (__int64)v17,
                (__int64)&SubjectContext,
                (__int64)GenericMapping,
                AccessMode,
                0LL,
                (__int64)AccessStatus,
                (__int64)v24);
            }
            SeUnlockSubjectContext(&SubjectContext);
            SeReleaseSubjectContext(&SubjectContext);
          }
          if ( v17 )
          {
            ObDereferenceSecurityDescriptor((__int64)v17, 1LL);
          }
          RtlAcquireWriteLock(v32, LockHandle);
          result = (unsigned int)v27;
          if ( v27 < 0 )
          {
            return result;
          }
        }
      }
    }
  }
  return 0LL;
}
