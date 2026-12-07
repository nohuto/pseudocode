/*
 * XREFs of ??0PROXYPORT@@QEAA@_K@Z
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 * Callees:
 *     ?SecureConnectPort@PROXYPORT@@SAJPEAPEAXPEAU_UNICODE_STRING@@PEAU_SECURITY_QUALITY_OF_SERVICE@@PEAU_PORT_VIEW@@0PEAXPEAK@Z
 *     __security_check_cookie
 *     memset_0
 */

PROXYPORT *__fastcall PROXYPORT::PROXYPORT(PROXYPORT *this)
{
  int v2; // r15d
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _KPROCESS *CurrentProcess; // rax
  PACCESS_TOKEN v9; // rdi
  int v10; // r14d
  NTSTATUS v11; // esi
  void *v12; // rcx
  int v13; // eax
  NTSTATUS v14; // edi
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG AllocationAttributes[2]; // [rsp+28h] [rbp-D8h]
  HANDLE FileHandle; // [rsp+30h] [rbp-D0h]
  BOOLEAN EffectiveOnly; // [rsp+40h] [rbp-C0h] BYREF
  BOOLEAN CopyOnOpen[3]; // [rsp+41h] [rbp-BFh] BYREF
  PVOID TokenInformation; // [rsp+44h] [rbp-BCh] BYREF
  _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned int v23; // [rsp+50h] [rbp-B0h] BYREF
  _LUID AuthenticationId; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  void *v26; // [rsp+68h] [rbp-98h] BYREF
  struct _PORT_VIEW SectionHandle; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  struct _SECURITY_QUALITY_OF_SERVICE v31; // [rsp+E8h] [rbp-18h] BYREF
  wchar_t Dst[264]; // [rsp+100h] [rbp+0h] BYREF

  v26 = 0LL;
  v23 = 0;
  *(_WORD *)(&v31.EffectiveOnly + 1) = 0;
  HIDWORD(TokenInformation) = 0;
  memset(&SectionHandle, 0, sizeof(SectionHandle));
  DestinationString = 0LL;
  memset_0(Dst, 0, 0x208uLL);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)this = 0LL;
  if ( ZwQueryInformationProcess(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         ProcessSessionInformation,
         (char *)&TokenInformation + 4,
         4u,
         0LL) >= 0 )
  {
    v2 = HIDWORD(TokenInformation);
    v31.Length = 0;
    v31.ImpersonationLevel = SecurityImpersonation;
    *(_WORD *)&v31.ContextTrackingMode = 257;
    v3 = Win32AllocPoolZInit(80LL, 1953525831LL);
    *(_QWORD *)this = v3;
    if ( v3 )
    {
      *(_DWORD *)(v3 + 76) = 0;
      *(_QWORD *)(*(_QWORD *)this + 32LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 40LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
      *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
      **(_QWORD **)this = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)this + 64LL) = 0LL;
      MaximumSize.QuadPart = 0x400000LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      if ( ZwCreateSection(&SectionHandle.SectionHandle, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8000000u, 0LL) < 0 )
      {
        goto LABEL_10;
      }
      P = 0LL;
      AuthenticationId = 0LL;
      LODWORD(TokenInformation) = 0;
      if ( !(unsigned __int8)PsIsThreadImpersonating((__int64)KeGetCurrentThread())
        || (CopyOnOpen[0] = 0,
            EffectiveOnly = 0,
            ImpersonationLevel = SecurityAnonymous,
            v10 = 1,
            (v9 = PsReferenceImpersonationToken(KeGetCurrentThread(), CopyOnOpen, &EffectiveOnly, &ImpersonationLevel)) == 0LL) )
      {
        CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v5, v4, v6, v7);
        v9 = PsReferencePrimaryToken(CurrentProcess);
        v10 = 0;
      }
      v11 = SeQueryAuthenticationIdToken(v9, &AuthenticationId);
      if ( v11 >= 0 )
      {
        v11 = SeQueryInformationToken(v9, TokenIntegrityLevel, &TokenInformation);
        if ( v11 >= 0 )
        {
          v11 = SeQueryInformationToken(v9, TokenUser, &P);
        }
      }
      if ( v10 )
      {
        PsDereferenceImpersonationToken(v9);
      }
      else
      {
        PsDereferencePrimaryToken(v9);
      }
      if ( v11 < 0 )
      {
        goto LABEL_10;
      }
      v13 = (int)TokenInformation;
      SectionHandle.Length = 48;
      SectionHandle.SectionOffset = 0;
      SectionHandle.ViewSize = 0x400000LL;
      *(_OWORD *)&SectionHandle.ViewBase = 0LL;
      if ( (unsigned int)TokenInformation < 0x2000 )
      {
        v13 = 0x2000;
        LODWORD(TokenInformation) = 0x2000;
      }
      LODWORD(FileHandle) = AuthenticationId.HighPart;
      AllocationAttributes[0] = AuthenticationId.LowPart;
      LODWORD(ReturnLength) = v2;
      swprintf_s(
        Dst,
        0x104uLL,
        L"%s_%x_%x_%x_%x",
        L"\\RPC Control\\UmpdProxy",
        ReturnLength,
        *(_QWORD *)AllocationAttributes,
        FileHandle,
        v13);
      RtlInitUnicodeString(&DestinationString, Dst);
      v14 = PROXYPORT::SecureConnectPort(
              *(void ***)this,
              &DestinationString,
              &v31,
              &SectionHandle,
              &v26,
              *(PSID *)P,
              &v23);
      if ( v14 >= 0 )
      {
        *(_QWORD *)(*(_QWORD *)this + 8LL) = SectionHandle.SectionHandle;
        *(_QWORD *)(*(_QWORD *)this + 16LL) = v26;
        *(_QWORD *)(*(_QWORD *)this + 40LL) = SectionHandle.ViewBase;
        *(_QWORD *)(*(_QWORD *)this + 48LL) = SectionHandle.ViewSize;
        *(_QWORD *)(*(_QWORD *)this + 56LL) = SectionHandle.ViewRemoteBase;
        *(_QWORD *)(*(_QWORD *)this + 64LL) = *(_QWORD *)(*(_QWORD *)this + 40LL) - *(_QWORD *)(*(_QWORD *)this + 56LL);
        *(_DWORD *)(*(_QWORD *)this + 76LL) = 1;
      }
      ExFreePoolWithTag(P, 0);
      if ( v14 < 0 )
      {
LABEL_10:
        if ( SectionHandle.SectionHandle )
        {
          ZwClose(SectionHandle.SectionHandle);
        }
        v12 = **(void ***)this;
        if ( v12 )
        {
          ObfDereferenceObject(v12);
        }
        Win32FreePool(*(void **)this);
        *(_QWORD *)this = 0LL;
      }
    }
  }
  return this;
}
