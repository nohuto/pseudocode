/*
 * XREFs of ObpAllocateAndQuerySecurityDescriptorInfo
 * Callers:
 *     NtSetSecurityObject
 *     ObpCreateHandle
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetSetSecurityObject
 *     SeQuerySecurityDescriptorInfo
 */

__int64 ObpAllocateAndQuerySecurityDescriptorInfo(struct _FILE_OBJECT *SiloContext, ULONG a2, ...)
{
  __int16 **v2; // r12
  __int64 v4; // r15
  __int16 *v5; // rbx
  __int64 (__fastcall *v6)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char); // r12
  NTSTATUS SetSecurityObject; // eax
  NTSTATUS v8; // edi
  __int16 *Pool2; // rax
  int v11; // [rsp+30h] [rbp-28h]
  ULONG Length; // [rsp+A0h] [rbp+48h] BYREF
  ULONG SecurityInformation; // [rsp+A8h] [rbp+50h] BYREF
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+B0h] [rbp+58h] BYREF
  va_list ObjectsSecurityDescriptora; // [rsp+B0h] [rbp+58h]
  __int16 **v16; // [rsp+B8h] [rbp+60h]
  va_list va1; // [rsp+C0h] [rbp+68h] BYREF

  va_start(va1, a2);
  va_start(ObjectsSecurityDescriptora, a2);
  ObjectsSecurityDescriptor = va_arg(va1, PSECURITY_DESCRIPTOR);
  v16 = va_arg(va1, __int16 **);
  SecurityInformation = a2;
  Length = 0;
  v2 = v16;
  v4 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ LOBYTE(SiloContext[-1].IrpList.Flink) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)SiloContext - 48) >> 8)];
  if ( ObjectsSecurityDescriptor )
  {
    SeQuerySecurityDescriptorInfo(
      &SecurityInformation,
      0LL,
      &Length,
      (PSECURITY_DESCRIPTOR *)ObjectsSecurityDescriptora);
    Pool2 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'qSbO');
    v5 = Pool2;
    if ( Pool2 )
    {
      v8 = SeQuerySecurityDescriptorInfo(
             &SecurityInformation,
             Pool2,
             &Length,
             (PSECURITY_DESCRIPTOR *)ObjectsSecurityDescriptora);
      goto LABEL_7;
    }
    return 3221225626LL;
  }
  Length = ObpDefaultSecurityDescriptorLength;
  v5 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
  if ( !v5 )
  {
    return 3221225626LL;
  }
  v6 = *(__int64 (__fastcall **)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char))(v4 + 152);
  v11 = *(_DWORD *)(v4 + 100);
  ObjectsSecurityDescriptor = &SiloContext[-1].FileObjectExtension;
  if ( v6 == IopGetSetSecurityObject )
  {
    SetSecurityObject = IopGetSetSecurityObject(
                          SiloContext,
                          1,
                          &SecurityInformation,
                          v5,
                          &Length,
                          (int)SiloContext - 8,
                          v11,
                          (_DWORD *)(v4 + 76),
                          0);
  }
  else
  {
    SetSecurityObject = guard_dispatch_icall_no_overrides(SiloContext);
  }
  v8 = SetSecurityObject;
  if ( SetSecurityObject != STATUS_BUFFER_TOO_SMALL )
  {
    goto LABEL_6;
  }
  ExFreePoolWithTag(v5, 'qSbO');
  v5 = (__int16 *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'qSbO');
  if ( !v5 )
  {
    return 3221225626LL;
  }
  v8 = guard_dispatch_icall_no_overrides(SiloContext);
LABEL_6:
  v2 = v16;
LABEL_7:
  if ( v8 < 0 )
  {
    ExFreePoolWithTag(v5, 'qSbO');
  }
  else
  {
    *v2 = v5;
  }
  return (unsigned int)v8;
}
