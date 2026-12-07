/*
 * XREFs of NtAlpcCreateSecurityContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     AlpcpCreateSecurityContext
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     ExRaiseDatatypeMisalignment
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlCopyVolatileMemory
 */

NTSTATUS NtAlpcCreateSecurityContext(HANDLE PortHandle, ULONG Flags, PALPC_SECURITY_ATTR SecurityAttribute)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r15
  __int64 v7; // rcx
  __m128i v8; // xmm1
  unsigned __int64 v9; // xmm1_8
  PSECURITY_QUALITY_OF_SERVICE QoS; // rbx
  __int64 v11; // rdx
  NTSTATUS SecurityContext; // edi
  PVOID v13; // r14
  ULONG_PTR v14; // rbx
  PVOID SiloContext; // [rsp+30h] [rbp-58h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-50h] BYREF
  __int128 v18; // [rsp+40h] [rbp-48h]
  ALPC_HANDLE ContextHandle; // [rsp+50h] [rbp-38h]
  __int64 v20; // [rsp+58h] [rbp-30h] BYREF
  int v21; // [rsp+60h] [rbp-28h]

  v18 = 0LL;
  LODWORD(ContextHandle) = 0;
  v20 = 0LL;
  v21 = 0;
  BugCheckParameter2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    SecurityContext = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      if ( ((unsigned __int8)SecurityAttribute & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v7 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)SecurityAttribute < 0x7FFFFFFF0000LL )
      {
        v7 = (__int64)SecurityAttribute;
      }
      *(_BYTE *)v7 = *(_BYTE *)v7;
      *(_BYTE *)(v7 + 23) = *(_BYTE *)(v7 + 23);
      v8 = *(__m128i *)&SecurityAttribute->Flags;
      ContextHandle = SecurityAttribute->ContextHandle;
      v9 = _mm_srli_si128(v8, 8).m128i_u64[0];
      QoS = (PSECURITY_QUALITY_OF_SERVICE)v9;
      if ( v9 )
      {
        v11 = v9;
        if ( v9 >= 0x7FFFFFFF0000LL )
        {
          v11 = 0x7FFFFFFF0000LL;
        }
        RtlCopyVolatileMemory(&v20, (const volatile void *)v11, 0xCuLL);
      }
    }
    else
    {
      QoS = SecurityAttribute->QoS;
      if ( QoS )
      {
        v20 = *(_QWORD *)&QoS->Length;
        v21 = *(_DWORD *)&QoS->ContextTrackingMode;
      }
    }
    SiloContext = 0LL;
    SecurityContext = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &SiloContext, 0LL);
    if ( SecurityContext >= 0 )
    {
      if ( !QoS )
      {
        v20 = *(_QWORD *)((char *)SiloContext + 260);
        v21 = *((_DWORD *)SiloContext + 67);
      }
      v13 = SiloContext;
      SecurityContext = AlpcpCreateSecurityContext(
                          (signed __int64 *)SiloContext,
                          KeGetCurrentThread(),
                          1,
                          (__int64)&v20,
                          (__int64 **)&BugCheckParameter2);
      if ( SecurityContext >= 0 )
      {
        v14 = BugCheckParameter2;
        SecurityAttribute->ContextHandle = *(ALPC_HANDLE *)(BugCheckParameter2 + 8);
        AlpcpDereferenceBlobEx(v14, 1);
      }
      ObfDereferenceObject(v13);
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return SecurityContext;
}
