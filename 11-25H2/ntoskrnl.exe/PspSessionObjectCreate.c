/*
 * XREFs of PspSessionObjectCreate
 * Callers:
 *     PsSessionCreate
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetSchedulingGroupSize
 *     KeInitializeEvent
 *     KeInsertSchedulingGroup
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlInitUnicodeString
 *     RtlLengthSid
 *     RtlpAddKnownAce
 *     RtlSetDaclSecurityDescriptor
 *     RtlStringCchPrintfW
 */

int PspSessionObjectCreate()
{
  int result; // eax
  ULONG v1; // ebx
  ULONG v2; // edi
  ACL *Pool2; // rax
  ACL *v4; // rbx
  int Acl; // edi
  ACL *v6; // rcx
  unsigned __int64 CycleTime; // rdi
  int v8; // esi
  PRKEVENT v9; // rbx
  _KEVENT *v10; // rcx
  unsigned int SchedulingGroupSize; // eax
  struct _KSCHEDULING_GROUP *v12; // rax
  int v13; // ebx
  int Src; // [rsp+28h] [rbp-E0h]
  PRKEVENT Event; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+68h] [rbp-A0h] BYREF
  _DWORD v17[2]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v18; // [rsp+78h] [rbp-90h]
  UNICODE_STRING *p_DestinationString; // [rsp+80h] [rbp-88h]
  int v20; // [rsp+88h] [rbp-80h]
  int v21; // [rsp+8Ch] [rbp-7Ch]
  _OWORD *v22; // [rsp+90h] [rbp-78h]
  __int64 v23; // [rsp+98h] [rbp-70h]
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-68h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v26; // [rsp+D0h] [rbp-38h]
  wchar_t pszDest[128]; // [rsp+D8h] [rbp-30h] BYREF

  v16 = 0LL;
  v17[1] = 0;
  v21 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v26 = 0LL;
  Event = 0LL;
  DestinationString = 0LL;
  result = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
  if ( result < 0 )
  {
    return result;
  }
  v1 = RtlLengthSid(SeAliasAdminsSid);
  v2 = v1 + RtlLengthSid(SeLocalSystemSid) + 32;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v2, 'lcaD');
  v4 = Pool2;
  if ( !Pool2 )
  {
    return -1073741670;
  }
  Acl = RtlCreateAcl(Pool2, v2, 2u);
  v6 = v4;
  if ( Acl < 0 || (Acl = RtlpAddKnownAce(v4, 2u, 0, 983043, (unsigned __int8 *)SeAliasAdminsSid, 0), v6 = v4, Acl < 0) )
  {
LABEL_5:
    ExFreePoolWithTag(v6, 0);
    return Acl;
  }
  Acl = RtlpAddKnownAce(v4, 2u, 0, 983043, (unsigned __int8 *)SeLocalSystemSid, 0);
  if ( Acl < 0 || (Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v4, 0), Acl < 0) )
  {
    v6 = v4;
    goto LABEL_5;
  }
  CycleTime = KeGetCurrentThread()->ApcState.Process[1].CycleTime;
  v8 = RtlStringCchPrintfW(pszDest, 0x80uLL, L"\\KernelObjects\\Session%d", *(unsigned int *)(CycleTime + 8));
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v4, 0);
    return v8;
  }
  RtlInitUnicodeString(&DestinationString, pszDest);
  p_DestinationString = &DestinationString;
  v17[0] = 48;
  v22 = SecurityDescriptor;
  v18 = 0LL;
  v20 = 512;
  v23 = 0LL;
  v8 = ObCreateObjectEx(0, MmSessionObjectType, (__int64)v17, 0, Src, 40, 0, 0, &Event, 0LL);
  ExFreePoolWithTag(v4, 0);
  if ( v8 < 0 )
  {
    return v8;
  }
  v9 = Event;
  v10 = Event;
  *(_QWORD *)&Event[1].Header.Lock = CycleTime;
  KeInitializeEvent(v10, NotificationEvent, 0);
  v9[1].Header.WaitListHead.Flink = 0LL;
  if ( PsCpuFairShareEnabled && *(_DWORD *)(CycleTime + 8) )
  {
    SchedulingGroupSize = KeGetSchedulingGroupSize();
    v12 = (struct _KSCHEDULING_GROUP *)ExAllocatePool2(
                                         POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
                                         SchedulingGroupSize,
                                         'prGS');
    v9[1].Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v12;
    if ( !v12 )
    {
      ObfDereferenceObjectWithTag(v9, 'sSmM');
      return -1073741670;
    }
    KeInsertSchedulingGroup(v12, (_KSCHEDULING_GROUP_POLICY)5LL, 0LL);
  }
  result = ObInsertObjectEx(v9, 0LL, 1, 0, 0, 0LL, (__int64)&v16);
  v13 = result;
  if ( result >= 0 )
  {
    *(_DWORD *)(CycleTime + 4) |= 4u;
    _InterlockedIncrement((volatile signed __int32 *)(CycleTime + 12));
    *(_QWORD *)(CycleTime + 40) = v16;
    *(_QWORD *)(CycleTime + 32) = Event;
    *(_DWORD *)(CycleTime + 128) = 2;
    *(_DWORD *)(CycleTime + 132) = 1;
    KeInitializeEvent((PRKEVENT)(CycleTime + 136), SynchronizationEvent, 1u);
    return v13;
  }
  return result;
}
