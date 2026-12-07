/*
 * XREFs of NtOpenPrivateNamespace
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExRaiseDatatypeMisalignment
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObOpenObjectByPointer
 *     ObpCaptureBoundaryDescriptor
 *     ObpLookupNamespaceEntry
 *     PsGetCurrentServerSiloGlobals
 *     PsReferenceSiloContext
 */

NTSTATUS NtOpenPrivateNamespace(
        PHANDLE NamespaceHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        POBJECT_BOUNDARY_DESCRIPTOR BoundaryDescriptor)
{
  KPROCESSOR_MODE AccessMode; // r15
  __int64 v7; // rcx
  NTSTATUS result; // eax
  char *CurrentServerSiloGlobals; // r13
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v11; // rbx
  __int64 *v12; // rax
  __int64 *v13; // rsi
  _QWORD *v14; // rsi
  signed __int64 v15; // rax
  signed __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  void *v18; // rsi
  signed __int64 v19; // rax
  signed __int64 v20; // rdx
  unsigned __int64 v21; // rtt
  NTSTATUS v22; // ebx
  ULONG Attributes; // [rsp+40h] [rbp-38h]
  PVOID P; // [rsp+48h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-28h] BYREF

  P = 0LL;
  Handle = 0LL;
  AccessMode = KeGetCurrentThread()->PreviousMode;
  Attributes = 0;
  if ( AccessMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)NamespaceHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)NamespaceHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
    if ( ObjectAttributes )
    {
      if ( ((unsigned __int8)ObjectAttributes & 7) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      Attributes = ObjectAttributes->Attributes;
    }
  }
  else if ( ObjectAttributes )
  {
    Attributes = ObjectAttributes->Attributes;
  }
  result = ObpCaptureBoundaryDescriptor((char *)BoundaryDescriptor, &P);
  if ( result >= 0 )
  {
    CurrentServerSiloGlobals = (char *)PsGetCurrentServerSiloGlobals();
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v11 = (unsigned __int64 *)(CurrentServerSiloGlobals + 720);
    v12 = KeAbPreAcquire((__int64)(CurrentServerSiloGlobals + 720), 0LL, 0LL);
    v13 = v12;
    if ( _interlockedbittestandset64((volatile signed __int32 *)CurrentServerSiloGlobals + 180, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v11, (char *)v12, (__int64)v11);
    }
    if ( v13 )
    {
      *((_BYTE *)v13 + 10) = 1;
    }
    v14 = ObpLookupNamespaceEntry((__int64)(CurrentServerSiloGlobals + 128), (__int64)P);
    ExFreePoolWithTag(P, 'SNbO');
    if ( v14 && (v18 = (void *)v14[2]) != 0LL )
    {
      PsReferenceSiloContext(v18);
      _m_prefetchw(v11);
      v19 = *v11;
      v20 = *v11 - 16;
      if ( (*v11 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v20 = 0LL;
      }
      if ( (v19 & 2) != 0
        || (v21 = *v11, v21 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, v20, v19)) )
      {
        ExfReleasePushLock(v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegion();
      v22 = ObOpenObjectByPointer(
              v18,
              Attributes & (AccessMode != 0 ? 7666 : 73714),
              0LL,
              DesiredAccess,
              ObpDirectoryObjectType,
              AccessMode,
              &Handle);
      LODWORD(P) = v22;
      ObfDereferenceObject(v18);
      *NamespaceHandle = Handle;
      return v22;
    }
    else
    {
      v15 = *v11;
      v16 = *v11 - 16;
      if ( (*v11 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v16 = 0LL;
      }
      _m_prefetchw(v11);
      if ( (v15 & 2) != 0
        || (v17 = *v11, v17 != _InterlockedCompareExchange64((volatile signed __int64 *)v11, v16, v15)) )
      {
        ExfReleasePushLock(v11);
      }
      KeAbPostRelease((ULONG_PTR)v11);
      KeLeaveCriticalRegion();
      return STATUS_OBJECT_PATH_NOT_FOUND;
    }
  }
  return result;
}
