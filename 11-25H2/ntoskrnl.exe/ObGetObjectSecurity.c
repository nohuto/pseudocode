/*
 * XREFs of ObGetObjectSecurity
 * Callers:
 *     DifObGetObjectSecurityWrapper
 *     SeComputeMandatoryDeniedAccess
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpSecurityMethod
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetSetSecurityObject
 *     KeBugCheckEx
 *     ObpReferenceSecurityDescriptorSlow
 */

NTSTATUS __stdcall ObGetObjectSecurity(
        PVOID Object,
        PSECURITY_DESCRIPTOR *SecurityDescriptor,
        PBOOLEAN MemoryAllocated)
{
  ULONG_PTR v6; // rbp
  signed __int64 v7; // rdx
  signed __int64 v8; // rax
  signed __int64 v9; // rax
  unsigned int v10; // edx
  void *v11; // rax
  PVOID Pool2; // rax
  __int64 (__fastcall *v14)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char); // rax
  PSECURITY_DESCRIPTOR v15; // r9
  NTSTATUS SetSecurityObject; // eax
  NTSTATUS v17; // r15d
  int v18; // eax
  SIZE_T v19; // rdx
  PVOID v20; // rax
  char *v21; // [rsp+28h] [rbp-60h]
  __int64 v22; // [rsp+30h] [rbp-58h]
  int v23; // [rsp+30h] [rbp-58h]
  _DWORD *v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  SIZE_T NumberOfBytes; // [rsp+90h] [rbp+8h] BYREF
  ULONG v27; // [rsp+A8h] [rbp+20h] BYREF

  v6 = ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)*((char *)Object - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)((_WORD)Object - 48) >> 8)];
  if ( *(__int64 (__fastcall **)(__int64, int, unsigned int *, __int64, ULONG *, __int64 *, int, _DWORD *, __int64))(v6 + 152) != SeDefaultObjectMethod )
  {
    v27 = 447;
    LODWORD(NumberOfBytes) = ObpDefaultSecurityDescriptorLength;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)ObpDefaultSecurityDescriptorLength, 'qSbO');
    *SecurityDescriptor = Pool2;
    if ( !Pool2 )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    *MemoryAllocated = 1;
    v14 = *(__int64 (__fastcall **)(struct _FILE_OBJECT *, int, ULONG *, __int16 *, PULONG, int, int, _DWORD *, char))(v6 + 152);
    v15 = *SecurityDescriptor;
    LOBYTE(v25) = 0;
    v24 = (_DWORD *)(v6 + 76);
    v23 = *(_DWORD *)(v6 + 100);
    v21 = (char *)Object - 8;
    if ( (char *)v14 == (char *)CmpSecurityMethod )
    {
      SetSecurityObject = CmpSecurityMethod(
                            (struct _FILE_OBJECT *)Object,
                            1,
                            &v27,
                            v15,
                            (ULONG *)&NumberOfBytes,
                            (ULONG_PTR)v21,
                            v23,
                            v24,
                            v25);
    }
    else if ( v14 == IopGetSetSecurityObject )
    {
      SetSecurityObject = IopGetSetSecurityObject(
                            (struct _FILE_OBJECT *)Object,
                            1,
                            &v27,
                            (__int16 *)v15,
                            (PULONG)&NumberOfBytes,
                            (int)v21,
                            v23,
                            v24,
                            0);
    }
    else
    {
      SetSecurityObject = guard_dispatch_icall_no_overrides((__int64)Object, 1LL, &v27, v15, &NumberOfBytes);
    }
    v17 = SetSecurityObject;
    if ( SetSecurityObject == STATUS_BUFFER_TOO_SMALL )
    {
      ExFreePoolWithTag(*SecurityDescriptor, 0);
      v18 = NumberOfBytes;
      v19 = (unsigned int)NumberOfBytes;
      *MemoryAllocated = 0;
      LODWORD(ObpDefaultSecurityDescriptorLength) = v18;
      v20 = ExAllocatePool2(POOL_FLAG_PAGED, v19, 'qSbO');
      *SecurityDescriptor = v20;
      if ( !v20 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      *MemoryAllocated = 1;
      LOBYTE(v25) = 0;
      LODWORD(v22) = *(_DWORD *)(v6 + 100);
      v17 = guard_dispatch_icall_no_overrides(
              (__int64)Object,
              1LL,
              &v27,
              *SecurityDescriptor,
              &NumberOfBytes,
              (char *)Object - 8,
              v22,
              v6 + 76,
              v25);
    }
    if ( v17 < 0 )
    {
      ExFreePoolWithTag(*SecurityDescriptor, 0);
      *SecurityDescriptor = 0LL;
      *MemoryAllocated = 0;
      return v17;
    }
    else
    {
      if ( !*SecurityDescriptor && ((*(_BYTE *)(v6 + 66) & 8) != 0 || (*((char *)Object - 22) & 2) != 0) )
      {
        goto LABEL_19;
      }
      return v17;
    }
  }
  _m_prefetchw((char *)Object - 8);
  v7 = *((_QWORD *)Object - 1);
  if ( (v7 & 0xF) != 0 )
  {
    do
    {
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)Object - 1, v7 - 1, v7);
      if ( v7 == v8 )
      {
        break;
      }
      v7 = v8;
    }
    while ( (v8 & 0xF) != 0 );
  }
  v9 = v7;
  v10 = v7 & 0xF;
  v11 = (void *)(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v10 <= 1 && v11 )
  {
    v11 = (void *)ObpReferenceSecurityDescriptorSlow((__int64)Object - 48, v10, (unsigned __int64)v11);
  }
  *SecurityDescriptor = v11;
  *MemoryAllocated = 0;
  if ( !*SecurityDescriptor && ((*(_BYTE *)(v6 + 66) & 8) != 0 || (*((char *)Object - 22) & 2) != 0) )
  {
LABEL_19:
    KeBugCheckEx(0x189u, (ULONG_PTR)Object - 48, v6, 1uLL, 0LL);
  }
  return 0;
}
