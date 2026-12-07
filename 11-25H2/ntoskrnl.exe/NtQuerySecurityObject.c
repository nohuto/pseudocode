/*
 * XREFs of NtQuerySecurityObject
 * Callers:
 *     RtlpSysVolCheckOwnerAndSecurity
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpSecurityMethod
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     IopGetSetSecurityObject
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     SeDefaultObjectMethod
 *     SeQuerySecurityAccessMask
 */

NTSTATUS __stdcall NtQuerySecurityObject(
        HANDLE Handle,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR SecurityDescriptor,
        ULONG Length,
        PULONG LengthNeeded)
{
  KPROCESSOR_MODE PreviousMode; // r14
  __int64 v8; // rcx
  PULONG v9; // rdi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  NTSTATUS result; // eax
  PVOID v14; // rsi
  __int64 v15; // rax
  __int64 (__fastcall *v16)(ULONG_PTR *, int, ULONG *, void *, ULONG *, ULONG_PTR, int, _DWORD *, __int64); // r10
  NTSTATUS SetSecurityObject; // eax
  NTSTATUS v18; // ebx
  __int64 *HandleInformation; // [rsp+28h] [rbp-60h]
  int v20; // [rsp+30h] [rbp-58h]
  _DWORD *v21; // [rsp+38h] [rbp-50h]
  __int64 v22; // [rsp+40h] [rbp-48h]
  ACCESS_MASK DesiredAccess; // [rsp+50h] [rbp-38h] BYREF
  PVOID SiloContext; // [rsp+58h] [rbp-30h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v25; // [rsp+60h] [rbp-28h] BYREF
  SECURITY_INFORMATION v26; // [rsp+98h] [rbp+10h] BYREF
  ULONG Lengtha; // [rsp+A8h] [rbp+20h] BYREF

  Lengtha = Length;
  v26 = SecurityInformation;
  DesiredAccess = 0;
  v25 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v8 = 0x7FFFFFFF0000LL;
    v9 = LengthNeeded;
    if ( (unsigned __int64)LengthNeeded < 0x7FFFFFFF0000LL )
    {
      v8 = (__int64)LengthNeeded;
    }
    *(_DWORD *)v8 = *(_DWORD *)v8;
    if ( Lengtha )
    {
      v10 = (unsigned __int64)SecurityDescriptor;
      if ( ((unsigned __int8)SecurityDescriptor & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v11 = (unsigned __int64)SecurityDescriptor + Lengtha - 1;
      if ( (unsigned __int64)SecurityDescriptor > v11 || v11 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v12 = (v11 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v10 = *(_BYTE *)v10;
        v10 = (v10 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v10 != v12 );
    }
  }
  else
  {
    v9 = LengthNeeded;
  }
  SeQuerySecurityAccessMask(v26, (int *)&DesiredAccess);
  SiloContext = 0LL;
  result = ObReferenceObjectByHandle(Handle, DesiredAccess, 0LL, PreviousMode, &SiloContext, &v25);
  if ( result >= 0 )
  {
    v14 = SiloContext;
    v15 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)SiloContext - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8)];
    v16 = *(__int64 (__fastcall **)(ULONG_PTR *, int, ULONG *, void *, ULONG *, ULONG_PTR, int, _DWORD *, __int64))(v15 + 152);
    LOBYTE(v22) = PreviousMode;
    v21 = (_DWORD *)(v15 + 76);
    v20 = *(_DWORD *)(v15 + 100);
    HandleInformation = (__int64 *)((char *)SiloContext - 8);
    if ( (char *)v16 == (char *)SeDefaultObjectMethod )
    {
      SetSecurityObject = SeDefaultObjectMethod(
                            (__int64)SiloContext,
                            1,
                            &v26,
                            (__int64)SecurityDescriptor,
                            &Lengtha,
                            HandleInformation,
                            v20,
                            v21,
                            v22);
    }
    else if ( (char *)v16 == (char *)IopGetSetSecurityObject )
    {
      SetSecurityObject = IopGetSetSecurityObject(
                            (struct _FILE_OBJECT *)SiloContext,
                            1,
                            &v26,
                            (__int16 *)SecurityDescriptor,
                            &Lengtha,
                            (int)HandleInformation,
                            v20,
                            v21,
                            PreviousMode);
    }
    else if ( v16 == CmpSecurityMethod )
    {
      SetSecurityObject = CmpSecurityMethod(
                            (ULONG_PTR *)SiloContext,
                            1,
                            &v26,
                            SecurityDescriptor,
                            &Lengtha,
                            (ULONG_PTR)HandleInformation,
                            v20,
                            v21,
                            v22);
    }
    else
    {
      SetSecurityObject = guard_dispatch_icall_no_overrides((__int64)SiloContext, 1LL, &v26, SecurityDescriptor);
    }
    v18 = SetSecurityObject;
    *v9 = Lengtha;
    ObfDereferenceObject(v14);
    return v18;
  }
  return result;
}
