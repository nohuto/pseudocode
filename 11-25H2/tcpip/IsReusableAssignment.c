/*
 * XREFs of IsReusableAssignment @ 0x1400BE678
 * Callers:
 *     SelectPortFromRange @ 0x1400BC9F4 (SelectPortFromRange.c)
 *     InetAcquireSpecificPortUnderLock @ 0x1400BE220 (InetAcquireSpecificPortUnderLock.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1400BEB20 (QueryPortEndpointLocalAddress.c)
 *     RtlAcquireWriteLock @ 0x1400BEE40 (RtlAcquireWriteLock.c)
 *     CheckAddressesForPortReusability @ 0x1400BEE6C (CheckAddressesForPortReusability.c)
 *     RtlStringCbPrintfW @ 0x1400BEEE8 (RtlStringCbPrintfW.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IsReusableAssignment(
        __int64 a1,
        __int64 a2,
        int *a3,
        unsigned int a4,
        int a5,
        struct _KPROCESS *a6,
        struct _KTHREAD *a7,
        unsigned __int16 a8,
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
  GENERIC_MAPPING *GenericMapping; // rax
  int AccessStatus; // [rsp+48h] [rbp-B8h]
  _BYTE v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v23; // [rsp+64h] [rbp-9Ch] BYREF
  ACCESS_MASK GrantedAccess; // [rsp+68h] [rbp-98h] BYREF
  NTSTATUS v25; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  PEPROCESS Process; // [rsp+80h] [rbp-80h]
  PETHREAD Thread; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+98h] [rbp-68h] BYREF
  _UNICODE_STRING v32; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING v33; // [rsp+C8h] [rbp-38h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-28h] BYREF
  wchar_t pszDest[16]; // [rsp+E8h] [rbp-18h] BYREF

  Process = a6;
  Thread = a7;
  v27 = a9;
  v12 = *a3;
  v26 = a4;
  v30 = a2;
  if ( (v12 & 1) != 0 )
    return 3221225506LL;
  if ( (a5 & 0x10) == 0 )
  {
    for ( i = *((_QWORD *)a3 + 2); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      v23 = 0;
      v25 = -1073741802;
      v14 = QueryPortEndpointLocalAddress(a1, i, &v23);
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
          v25 = CheckAddressesForPortReusability(a5, *a3 & 0x1F, a8, v23, v27, v14, (__int64)v17);
          if ( (a5 & 0x80u) == 0 )
          {
            v18 = 0;
            GrantedAccess = 0;
            memset(&SubjectContext, 0, sizeof(SubjectContext));
            v22[0] = 0;
            DestinationString = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            SeCaptureSubjectContextEx(Thread, Process, &SubjectContext);
            SeLockSubjectContext(&SubjectContext);
            if ( v25 == 259 )
            {
              GenericMapping = IoGetFileObjectGenericMapping();
              v18 = SeAccessCheck(v17, &SubjectContext, 1u, 3u, 0, 0LL, GenericMapping, 1, &GrantedAccess, &v25);
            }
            else if ( v25 >= 0 )
            {
              v18 = 1;
              GrantedAccess = 3;
            }
            else
            {
              GrantedAccess = 0;
            }
            RtlInitUnicodeString(&DestinationString, L"TCP/IP");
            RtlInitUnicodeString(&v33, L"InternetPort");
            RtlStringCbPrintfW(pszDest, 0x20uLL, L"Port %u", v26);
            RtlInitUnicodeString(&v32, (PCWSTR)pszDest);
            if ( v17 )
            {
              LOBYTE(AccessStatus) = v18;
              SeOpenObjectAuditAlarmForNonObObject(
                &DestinationString,
                0LL,
                &v33,
                &v32,
                v17,
                &SubjectContext,
                3,
                GrantedAccess,
                0LL,
                AccessStatus,
                v22);
            }
            SeUnlockSubjectContext(&SubjectContext);
            SeReleaseSubjectContext(&SubjectContext);
          }
          if ( v17 )
            ObDereferenceSecurityDescriptor(v17, 1LL);
          RtlAcquireWriteLock(v30, LockHandle);
          result = (unsigned int)v25;
          if ( v25 < 0 )
            return result;
        }
      }
    }
  }
  return 0LL;
}
