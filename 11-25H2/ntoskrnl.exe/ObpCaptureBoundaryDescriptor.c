/*
 * XREFs of ObpCaptureBoundaryDescriptor
 * Callers:
 *     NtCreatePrivateNamespace
 *     NtOpenPrivateNamespace
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     memmove
 *     ObpCheckDuplicateEntries
 *     RtlCopyVolatileMemory
 *     RtlEnumerateBoundaryDescriptorEntries
 *     RtlLengthSid
 *     SeCaptureSubjectContextEx
 *     SeQueryInformationToken
 *     SeReleaseSubjectContext
 */

__int64 __fastcall ObpCaptureBoundaryDescriptor(char *Src, _QWORD *a2)
{
  __int64 v3; // rdx
  unsigned int v4; // ecx
  char *Pool2; // rsi
  char v7; // r12
  __int64 v8; // r15
  ULONG v9; // r13d
  struct _KTHREAD *CurrentThread; // rcx
  PACCESS_TOKEN PrimaryToken; // rdi
  unsigned __int64 v12; // r15
  int InformationToken; // edi
  int v14; // edx
  char *v15; // rcx
  unsigned int v16; // eax
  PVOID TokenInformation; // [rsp+30h] [rbp-88h] BYREF
  PVOID P[3]; // [rsp+38h] [rbp-80h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+50h] [rbp-68h] BYREF
  __int128 Destination; // [rsp+70h] [rbp-48h] BYREF

  P[2] = a2;
  Destination = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  *a2 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode )
  {
    v3 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)Src < 0x7FFFFFFF0000LL )
    {
      v3 = (__int64)Src;
    }
    RtlCopyVolatileMemory(&Destination, (const volatile void *)v3, 0x10uLL);
    v4 = DWORD2(Destination);
    if ( (unsigned int)(DWORD2(Destination) - 16) > 0x7FEF )
    {
      return 3221225485LL;
    }
    if ( DWORD2(Destination) )
    {
      if ( ((unsigned __int8)Src & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&Src[DWORD2(Destination)] > 0x7FFFFFFF0000LL || &Src[DWORD2(Destination)] < Src )
      {
        v4 = DWORD2(Destination);
      }
    }
  }
  else
  {
    Destination = *(_OWORD *)Src;
    v4 = *((_DWORD *)Src + 2);
  }
  Pool2 = 0LL;
  LODWORD(TokenInformation) = 0;
  v7 = 0;
  v8 = v4;
  P[0] = 0LL;
  v9 = 0;
  if ( (BYTE12(Destination) & 1) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 1;
    SeCaptureSubjectContextEx(CurrentThread, CurrentThread->ApcState.Process, &SubjectContext);
    PrimaryToken = SubjectContext.PrimaryToken;
    if ( SubjectContext.ClientToken )
    {
      PrimaryToken = SubjectContext.ClientToken;
    }
    SeQueryInformationToken(PrimaryToken, TokenIsAppContainer, &TokenInformation);
    if ( (_DWORD)TokenInformation )
    {
      InformationToken = SeQueryInformationToken(PrimaryToken, TokenAppContainerSid, P);
      if ( InformationToken < 0 )
      {
        goto LABEL_22;
      }
      v9 = RtlLengthSid(*(PSID *)P[0]);
      v8 += ((v9 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 8;
    }
  }
  v12 = v8 + 48;
  if ( v12 > 0xFFFFFFFF )
  {
    InformationToken = -1073741675;
    goto LABEL_22;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'SNbO');
  P[1] = Pool2;
  if ( !Pool2 )
  {
    InformationToken = -1073741670;
    goto LABEL_22;
  }
  *((_QWORD *)Pool2 + 3) = (unsigned int)v12 - 48LL;
  memmove(Pool2 + 48, Src, DWORD2(Destination));
  if ( P[0] )
  {
    v15 = &Pool2[DWORD2(Destination) + 48];
    if ( v15 != (char *)((unsigned __int64)(v15 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
    {
LABEL_30:
      InformationToken = -1073741811;
      goto LABEL_22;
    }
    *(_DWORD *)v15 = 2;
    v16 = ((v9 + 7) & 0xFFFFFFF8) + 8;
    *((_DWORD *)v15 + 1) = v16;
    DWORD2(Destination) += v16;
    ++DWORD1(Destination);
    memmove(v15 + 8, *(const void **)P[0], v9);
  }
  *(_QWORD *)(Pool2 + 52) = *(_QWORD *)((char *)&Destination + 4);
  InformationToken = RtlEnumerateBoundaryDescriptorEntries((_DWORD *)Pool2 + 12, 0LL, 0LL);
  if ( InformationToken >= 0 && !(unsigned int)ObpCheckDuplicateEntries((__int64)Pool2) )
  {
    goto LABEL_30;
  }
  Pool2[40] = 0;
  RtlEnumerateBoundaryDescriptorEntries((_DWORD *)Pool2 + 12, ObpHashBoundaryFunction, (__int64)Pool2);
  v14 = (3134165325u * (unsigned __int64)(unsigned __int8)Pool2[40]) >> 32;
  Pool2[40] -= 37 * ((v14 + (((unsigned int)(unsigned __int8)Pool2[40] - v14) >> 1)) >> 5);
LABEL_22:
  if ( P[0] )
  {
    ExFreePoolWithTag(P[0], 0);
  }
  if ( v7 )
  {
    SeReleaseSubjectContext(&SubjectContext);
  }
  if ( InformationToken < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 'SNbO');
    }
  }
  else
  {
    *a2 = Pool2;
  }
  return (unsigned int)InformationToken;
}
